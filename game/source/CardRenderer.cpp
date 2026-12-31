// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CardRenderer.cpp - the name is ours, the exe does not give the original one away.
// Particles that are pictures out of a texture with several of them. The functions are at 0x006d6370-0x006d6d85 in the exe.
#include "RendererKinds.h"
#include "ColorFunction.h"
#include "ErrorList.h"
#include "RendererMath.h"
#include "Stream.h"
#include <math.h>
#pragma intrinsic(fmod)

namespace PixelStorm
{
NodeClassData* CardRenderer::s_class;

static const unsigned short s_versions[] = { 0, 1 };                  // 0x00f409e4

// FUNCTION: 006d6370 ?UnregisterClass@CardRenderer@PixelStorm@@SAXXZ
void CardRenderer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006d6450 ?Create@CardRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* CardRenderer::Create(HandlePool pool) { return new (pool) CardRenderer(s_class); }

// FUNCTION: 006d6540 ?RegisterClass@CardRenderer@PixelStorm@@SAXXZ
void CardRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::CardRenderer", BillboardRenderer::s_class, kClassGroupPixelStorm, 21, 9, s_versions, Create);
}

// FUNCTION: 006d63d0 ??1CardRenderer@PixelStorm@@UAE@XZ
// FUNCTION: 006d6490 ??_GCardRenderer@PixelStorm@@UAEPAXI@Z
CardRenderer::~CardRenderer()
{
    if (m_picture)
        m_picture->Release();
}

// FUNCTION: 006d64c0 ?Load@CardRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void CardRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    BillboardRenderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_picture = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// FUNCTION: 006d6510 ?Save@CardRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void CardRenderer::Save(IO::Stream* stream, ErrorList* errors)
{
    BillboardRenderer::Save(stream, errors);
    if (errors->HasErrors())
        return;
    m_picture->SaveWithLength(stream, errors);
}

// The same as for the base class.
// FUNCTION: 006d6440 ?CreateComponent@CardRenderer@PixelStorm@@UAEPAVComponent@2@H@Z
Component* CardRenderer::CreateComponent(int unknown) { return Renderer::CreateComponent(unknown); }

// Two triangles, like BillboardRenderer.
// FUNCTION: 006d6640 ?WriteParticle@CardRenderer@PixelStorm@@UAEXPAVComponent@2@PBMPAUParticle@2@PAPADPBUMatrix4x3@@@Z
void CardRenderer::WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix)
{
    PictureVertex* vertices = (PictureVertex*)*place;
    float scale = particle->m_size;
    const float* size = &((float*)particle)[component->GetRendererValuesPlace()];
    float halfWidth = size[0] * scale;
    float halfHeight = size[1] * scale;
    unsigned color = m_color->EvaluatePacked(values);
    Vec3 corner(halfWidth, halfHeight, 0.0f);
    PlaceCorner(vertices[0].m_position, matrix, corner);
    PlaceCorner(vertices[5].m_position, matrix, corner);
    corner.x = -corner.x;
    PlaceCorner(vertices[1].m_position, matrix, corner);
    corner.y = -corner.y;
    PlaceCorner(vertices[2].m_position, matrix, corner);
    PlaceCorner(vertices[3].m_position, matrix, corner);
    corner.x = -corner.x;
    PlaceCorner(vertices[4].m_position, matrix, corner);
    float left = m_left->Evaluate(values);
    float top = m_top->Evaluate(values);
    float width = m_width->Evaluate(values);
    float height = m_height->Evaluate(values);
    Function* picture = m_picture;
    if (picture->HasCurves())
    {
        float number = picture->Evaluate(values);
        unsigned short row = (unsigned short)(number * width);
        float picturesPerRow = 1.0f / width;
        unsigned short column = (unsigned short)(number - row * picturesPerRow);
        left = fmodf(left + column * width, 1.0f);
        top = fmodf(top + row * height, 1.0f);
    }
    float right = left + width;
    float bottom = top + height;
    vertices[5].m_color = vertices[4].m_color = vertices[3].m_color = vertices[2].m_color = vertices[1].m_color = vertices[0].m_color = color;
    vertices[0].m_texture.x = left;
    vertices[0].m_texture.y = top;
    vertices[1].m_texture.x = right;
    vertices[1].m_texture.y = top;
    vertices[2].m_texture.x = right;
    vertices[2].m_texture.y = bottom;
    vertices[3].m_texture.x = right;
    vertices[3].m_texture.y = bottom;
    vertices[4].m_texture.x = left;
    vertices[4].m_texture.y = bottom;
    vertices[5].m_texture.x = left;
    vertices[5].m_texture.y = top;
    *place += 6 * sizeof(PictureVertex);
}
}
