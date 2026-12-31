// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GlowRenderer.cpp - the name is ours, the exe does not give the original one away.
// Glows: pictures that fade when something hides them. The functions are at 0x006d5740-0x006d6361 in the exe.
#include "RendererKinds.h"
#include "ColorFunction.h"
#include "ErrorList.h"
#include "ParticleRay.h"
#include "RendererMath.h"
#include "Stream.h"

extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void* pointer);

namespace PixelStorm
{
NodeClassData* GlowRenderer::s_class;

static const unsigned short s_versions[] = { 0 };                  // 0x00f40954

// FUNCTION: 006d5740 ?UnregisterClass@GlowRenderer@PixelStorm@@SAXXZ
void GlowRenderer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// INLINE: 006d5790 ??1GlowRenderer@PixelStorm@@UAE@XZ
// INLINE: 006d5810 ??_GGlowRenderer@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006d57d0 ?Create@GlowRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* GlowRenderer::Create(HandlePool pool) { return new (pool) GlowRenderer(s_class); }

// FUNCTION: 006d5840 ?RegisterClass@GlowRenderer@PixelStorm@@SAXXZ
void GlowRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::GlowRenderer", BillboardRenderer::s_class, kClassGroupPixelStorm, 37, 8, s_versions, Create);
}

// FUNCTION: 006d5940 ?Load@GlowRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void GlowRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    BillboardRenderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 8;
    stream->ReadBytes(&m_testsPerSecond, 4)->ReadBytes(&m_fadeInTime, 4)->ReadBytes(&m_fadeOutTime, 4);
}

// FUNCTION: 006d59c0 ?Save@GlowRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void GlowRenderer::Save(IO::Stream* stream, ErrorList* errors)
{
    BillboardRenderer::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_testsPerSecond, 4)->WriteBytes(&m_fadeInTime, 4)->WriteBytes(&m_fadeOutTime, 4);
}

// Nothing is known about the visibility yet, so the first update tests it.
// FUNCTION: 006d57a0 ?InitParticle@GlowRenderer@PixelStorm@@UAEXPAMPAVComponent@2@0PBUComponentStep@2@@Z
void GlowRenderer::InitParticle(float* values, Component* component, float* own, const ComponentStep* step)
{
    BillboardRenderer::InitParticle(values, component, own, step);
    own[4] = 0.0f;
    own[5] = 0.0f;
    own[6] = 0.0f;
}

// Two triangles, like BillboardRenderer, but the colour gets weaker when the viewer does not see the glow.
// FUNCTION: 006d5d70 ?WriteParticle@GlowRenderer@PixelStorm@@UAEXPAVComponent@2@PBMPAUParticle@2@PAPADPBUMatrix4x3@@@Z
void GlowRenderer::WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix)
{
    PictureVertex* vertices = (PictureVertex*)*place;
    float scale = particle->m_size;
    const float* size = &((float*)particle)[component->GetRendererValuesPlace()];
    Vec3 corner(size[0] * scale, size[1] * scale, 0.0f);
    PlaceCorner(vertices[0].m_position, matrix, corner);
    corner.x = -corner.x;
    PlaceCorner(vertices[1].m_position, matrix, corner);
    corner.y = -corner.y;
    PlaceCorner(vertices[2].m_position, matrix, corner);
    vertices[3].m_position = vertices[2].m_position;
    corner.x = -corner.x;
    PlaceCorner(vertices[4].m_position, matrix, corner);
    vertices[5].m_position = vertices[0].m_position;
    ColorFunction* colors = m_color;
    const float& visibility = ((float*)particle)[component->GetRendererValuesPlace() + 4];
    vertices[0].m_color = colors->EvaluatePacked(values, visibility);
    for (int i = 1; i < component->GetNumVertices(); ++i)
        vertices[i].m_color = vertices[0].m_color;
    float left = m_left->Evaluate(values);
    float top = m_top->Evaluate(values);
    float right = m_width->Evaluate(values) + left;
    float bottom = m_height->Evaluate(values) + top;
    vertices[0].m_texture.x = left;
    vertices[0].m_texture.y = top;
    vertices[1].m_texture.x = right;
    vertices[2].m_texture.x = right;
    vertices[1].m_texture.y = top;
    vertices[2].m_texture.y = bottom;
    vertices[3].m_texture.Set(vertices[2].m_texture);
    vertices[4].m_texture.x = left;
    vertices[4].m_texture.y = bottom;
    *place += 6 * sizeof(PictureVertex);
    vertices[5].m_texture.Set(vertices[0].m_texture);
}

// Asks now and then with a ray whether the viewer sees the particle, and makes it brighter or darker.
// FUNCTION: 006d5a20 ?UpdateVisibility@GlowRenderer@PixelStorm@@UAEXPAVComponent@2@PAMPBUComponentStep@2@PBUMatrix4x3@@PBUVec3@@@Z
void GlowRenderer::UpdateVisibility(Component* component, float* particle, const ComponentStep* step, const Matrix4x3* place, const Vec3* position)
{
    float* timeLeft = &particle[component->GetRendererValuesPlace() + 6];
    *timeLeft = *timeLeft - step->m_time;
    float* wanted = &particle[component->GetRendererValuesPlace() + 5];
    if (*timeLeft <= 0.0f)
    {
        *timeLeft = 1.0f / m_testsPerSecond;
        Vec3 eye;
        TransformPointByReference(eye, (*step->m_eyes)[0], *place);
        ParticleRay ray(eye, *position);
        RayTestFunction test = (RayTestFunction)DecodePointer(g_rayTest);
        Vec3 normal;
        *wanted = test(&ray, &normal) ? 0.0f : 1.0f;
    }
    float* visibility = &particle[component->GetRendererValuesPlace() + 4];
    if (particle[0] == 0.0f)
    {
        *visibility = *wanted;
        return;
    }
    if (*wanted < *visibility)
    {
        *visibility = *visibility - step->m_time / m_fadeOutTime;
        if (*visibility < *wanted)
            *visibility = *wanted;
    }
    else if (*wanted > *visibility)
    {
        *visibility = step->m_time / m_fadeInTime + *visibility;
        if (*visibility > *wanted)
            *visibility = *wanted;
    }
}
}
