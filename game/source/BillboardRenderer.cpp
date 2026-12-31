// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 006d63a0 006c6f40 006d5770 006c7de0 (the constructor of this class is written into them in this file only)
// BillboardRenderer.cpp - the name is ours, the exe does not give the original one away.
// Particles that are flat pictures. The functions are at 0x006d6d90-0x006d7737 in the exe.
#include "RendererKinds.h"
#include "ColorFunction.h"
#include "ErrorList.h"
#include "RendererMath.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* BillboardRenderer::s_class;

static const unsigned short s_versions[] = { 0, 6 };                  // 0x00f40a70

// FUNCTION: 006d6d90 ?UnregisterClass@BillboardRenderer@PixelStorm@@SAXXZ
void BillboardRenderer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006d6eb0 ?Create@BillboardRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* BillboardRenderer::Create(HandlePool pool) { return new (pool) BillboardRenderer(s_class); }

// FUNCTION: 006d7150 ?RegisterClass@BillboardRenderer@PixelStorm@@SAXXZ
void BillboardRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::BillboardRenderer", Renderer::s_class, kClassGroupPixelStorm, 36, 8, s_versions, Create);
}

// FUNCTION: 006d6dc0 ??0BillboardRenderer@PixelStorm@@QAE@PAVClassData@@@Z
BillboardRenderer::BillboardRenderer(ClassData* classData) : Renderer(classData), m_aspect(0), m_unknown94(0), m_width(0), m_height(0), m_left(0), m_top(0) {}

// FUNCTION: 006d6e00 ??1BillboardRenderer@PixelStorm@@UAE@XZ
// FUNCTION: 006d6f10 ??_GBillboardRenderer@PixelStorm@@UAEPAXI@Z
BillboardRenderer::~BillboardRenderer()
{
    m_aspect->Release();
    m_unknown94->Release();
    m_width->Release();
    m_height->Release();
    m_left->Release();
    m_top->Release();
}

// FUNCTION: 006d6f40 ?Load@BillboardRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BillboardRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Renderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 4;
    m_primitiveType = 4;                                               // D3DPT_TRIANGLELIST
    m_verticesPerPart = 3;
    m_numParts = 2;
    m_aspect = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_left = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_top = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_width = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_height = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    if (key.IsFromVersion(6))
        m_unknown94 = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// FUNCTION: 006d7050 ?Save@BillboardRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BillboardRenderer::Save(IO::Stream* stream, ErrorList* errors)
{
    Renderer::Save(stream, errors);
    if (errors->HasErrors())
        return;
    m_aspect->SaveWithLength(stream, errors);
    m_left->SaveWithLength(stream, errors);
    m_top->SaveWithLength(stream, errors);
    m_width->SaveWithLength(stream, errors);
    m_height->SaveWithLength(stream, errors);
    m_unknown94->SaveWithLength(stream, errors);
}

// Keeps half the width and half the height of the particle for the size 1.
// FUNCTION: 006d70c0 ?InitParticle@BillboardRenderer@PixelStorm@@UAEXPAMPAVComponent@2@0PBUComponentStep@2@@Z
void BillboardRenderer::InitParticle(float* values, Component* component, float* own, const ComponentStep* step)
{
    Renderer::InitParticle(values, component, own, step);
    float aspect = m_aspect->Evaluate(values);
    float width = 1.0 / sqrtf(aspect * aspect + 1.0);                  // so that the diagonal has the length 1
    own[0] = width;
    own[1] = width * aspect;
}

// Two triangles that show the part of the picture that the four functions give.
// FUNCTION: 006d7250 ?WriteParticle@BillboardRenderer@PixelStorm@@UAEXPAVComponent@2@PBMPAUParticle@2@PAPADPBUMatrix4x3@@@Z
void BillboardRenderer::WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix)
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
    vertices[0].m_color = m_color->EvaluatePacked(values);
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
}
