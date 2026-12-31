// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AreaGlowRenderer.cpp - the name is ours, the exe does not give the original one away.
// Large glows that get darker when something hides a part of them. The functions are at 0x006c7de0-0x006c91f3 in the exe.
#include "RendererKinds.h"
#include "ColorFunction.h"
#include "EffectAllocator.h"
#include "ErrorList.h"
#include "ParticleRay.h"
#include "RendererMath.h"
#include "Stream.h"

extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void* pointer);

namespace PixelStorm
{
NodeClassData* AreaGlowRenderer::s_class;
Array<Vec3>*   AreaGlowRenderer::s_points;

static const unsigned short s_versions[] = { 0 };                  // 0x00f40350

// FUNCTION: 006c91a0 ?UnregisterClass@AreaGlowRenderer@PixelStorm@@SAXXZ
void AreaGlowRenderer::UnregisterClass()
{
    delete s_points;
    s_points = 0;
    delete s_class;
    s_class = 0;
}

// INLINE: 006c7e00 ??1AreaGlowRenderer@PixelStorm@@UAE@XZ
// INLINE: 006c7f90 ??_GAreaGlowRenderer@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006c7f50 ?Create@AreaGlowRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* AreaGlowRenderer::Create(HandlePool pool) { return new (pool) AreaGlowRenderer(s_class); }

// No point is hidden yet; UpdateVisibility begins with the first one.
// FUNCTION: 006c7e10 ?InitParticle@AreaGlowRenderer@PixelStorm@@UAEXPAMPAVComponent@2@0PBUComponentStep@2@@Z
void AreaGlowRenderer::InitParticle(float* values, Component* component, float* own, const ComponentStep* step)
{
    BillboardRenderer::InitParticle(values, component, own, step);
    own[4] = 0.0f;                                                     // one bit for each point that the viewer does not see
    own[6] = 0.0f;                                                     // the number of the next point
    own[5] = 0.0f;                                                     // the parts of tests that are due
}

// FUNCTION: 006c8360 ?Load@AreaGlowRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AreaGlowRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    BillboardRenderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 8;
    stream->ReadBytes(&m_testsPerSecond, 4)->ReadBytes(&m_numPoints, 4);
}

// FUNCTION: 006c83d0 ?Save@AreaGlowRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AreaGlowRenderer::Save(IO::Stream* stream, ErrorList* errors)
{
    BillboardRenderer::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_testsPerSecond, 4)->WriteBytes(&m_numPoints, 4);
}

// Tests some of the points of the area for something between them and the viewer, a fixed number for each second, one after the other.
// FUNCTION: 006c8420 ?UpdateVisibility@AreaGlowRenderer@PixelStorm@@UAEXPAVComponent@2@PAMPBUComponentStep@2@PBUMatrix4x3@@PBUVec3@@@Z
void AreaGlowRenderer::UpdateVisibility(Component* component, float* particle, const ComponentStep* step, const Matrix4x3* place, const Vec3* position)
{
    float* due = &particle[component->GetRendererValuesPlace() + 5];
    *due += m_testsPerSecond * step->m_time;
    int own = component->GetRendererValuesPlace();
    while (*due >= 1.0f)
    {
        *due -= 1.0f;
        int number = ((int*)particle)[own + 6];
        Vec3 point((*s_points)[number]);
        Vec3 end = TransformedToWorld(TransformedByParticle(point, *(const Matrix4x3*)(particle + 4)), *place);
        Vec3& eye = (*step->m_eyes)[0];
        ParticleRay ray(ParticleRaySegment(eye, end));
        unsigned bit = 1u << number;
        ((int*)particle)[own + 6] = (number + 1) % m_numPoints;
        ((unsigned*)particle)[own + 4] &= ~bit;
        RayTestFunction test = (RayTestFunction)DecodePointer(g_rayTest);
        Vec3 normal;
        if (test(&ray, &normal))
            ((unsigned*)particle)[own + 4] |= bit;
    }
}

// The code depends on the plain type for the result.
struct GlowNumbers { float x, y, z; };
struct GlowCorner
{
    float x, y, z;
    GlowCorner(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    GlowCorner& operator=(const GlowNumbers& p) { x = p.x; y = p.y; z = p.z; return *this; }
    GlowCorner& operator=(const GlowCorner& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct GlowVertex
{
    GlowCorner m_position;                                             // +0x00
    unsigned   m_color;                                                // +0x0c
    Vec2       m_texture;                                              // +0x10
};
inline GlowNumbers PlacedCorner(const Matrix4x3* m, GlowCorner v)
{
    float x = m->x.x * v.x + m->y.x * v.y + m->z.x * v.z + m->position.x;
    float y = m->x.y * v.x + m->y.y * v.y + m->z.y * v.z + m->position.y;
    float z = m->x.z * v.x + m->y.z * v.y + m->z.z * v.z + m->position.z;
    GlowNumbers result;
    result.x = x;
    result.y = y;
    result.z = z;
    return result;
}

// Two triangles. ORIGINAL BUG, as far as we can see: the glow gets stronger with the points that the viewer does NOT see; GlowRenderer
// does it the other way round.
// FUNCTION: 006c87f0 ?WriteParticle@AreaGlowRenderer@PixelStorm@@UAEXPAVComponent@2@PBMPAUParticle@2@PAPADPBUMatrix4x3@@@Z
void AreaGlowRenderer::WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix)
{
    GlowVertex* vertices = (GlowVertex*)*place;
    float scale = particle->m_size;
    const float* size = &((float*)particle)[component->GetRendererValuesPlace()];
    GlowCorner corner(size[0] * scale, size[1] * scale, 0.0f);
    vertices[0].m_position = PlacedCorner(matrix, corner);
    corner.x = -corner.x;
    vertices[1].m_position = PlacedCorner(matrix, corner);
    corner.y = -corner.y;
    vertices[2].m_position = PlacedCorner(matrix, corner);
    corner.x = -corner.x;
    vertices[4].m_position = PlacedCorner(matrix, corner);
    vertices[3].m_position = vertices[2].m_position;
    vertices[5].m_position = vertices[0].m_position;
    const unsigned* hidden = (const unsigned*)&((float*)particle)[component->GetRendererValuesPlace() + 4];
    float strength = 0.0f;
    for (int i = 0; i < m_numPoints; ++i)
    {
        if (*hidden & (1u << i))
            strength += 1.0f;
    }
    strength /= m_numPoints;
    vertices[0].m_color = m_color->EvaluatePackedOnce(values, strength);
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
    *place += 6 * sizeof(GlowVertex);
    vertices[5].m_texture.Set(vertices[0].m_texture);
}

// FUNCTION: 006c8f50 ?RegisterClass@AreaGlowRenderer@PixelStorm@@SAXXZ
void AreaGlowRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::AreaGlowRenderer", BillboardRenderer::s_class, kClassGroupPixelStorm, 43, 8, s_versions, Create);
    s_points = new (g_effectHeapReference) Array<Vec3>(7);
    Vec3* points = s_points->GetData();
    const float x = 0.8660254f;
    points[0] = Vec3(0, 0, 1);
    points[1] = Vec3(x, 0, -0.5f);
    points[2] = Vec3(-x, 0, -0.5f);
    (*s_points)[3] = Vec3::Origin();
    points = s_points->GetData();
    points[4] = Vec3(x, 0, 0.5f);
    points[5] = Vec3(0, 0, -1);
    points[6] = Vec3(-x, 0, 0.5f);
}
}
// INLINE: 006c7fc0 ?SetSize@?$Array@UVec3@@@@QAEXH@Z
// INLINE: 006c8330 ??_G?$Array@UVec3@@@@QAEPAXI@Z
// INLINE: 006c8ef0 ??0?$Array@UVec3@@@@QAE@H@Z
