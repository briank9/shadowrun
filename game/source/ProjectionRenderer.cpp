// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ProjectionRenderer.cpp - the name is ours, the exe does not give the original one away.
// Pictures that are thrown onto the world. The functions are at 0x006c6f10-0x006c77ca in the exe.
#include "RendererKinds.h"
#include "ColorFunction.h"
#include "ComponentKinds.h"
#include "ErrorList.h"
#include "RendererMath.h"
#include "Stream.h"
#include <math.h>
#pragma intrinsic(fmod)

namespace PixelStorm
{
NodeClassData* ProjectionRenderer::s_class;

static const unsigned short s_versions[] = { 0, 1 };                  // 0x00f40228

// FUNCTION: 006c6f10 ?UnregisterClass@ProjectionRenderer@PixelStorm@@SAXXZ
void ProjectionRenderer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006c7010 ?Create@ProjectionRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* ProjectionRenderer::Create(HandlePool pool) { return new (pool) ProjectionRenderer(s_class); }

// FUNCTION: 006c7100 ?RegisterClass@ProjectionRenderer@PixelStorm@@SAXXZ
void ProjectionRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::ProjectionRenderer", BillboardRenderer::s_class, kClassGroupPixelStorm, 122, 9, s_versions, Create);
}

// FUNCTION: 006c6f70 ??1ProjectionRenderer@PixelStorm@@UAE@XZ
// FUNCTION: 006c7050 ??_GProjectionRenderer@PixelStorm@@UAEPAXI@Z
ProjectionRenderer::~ProjectionRenderer()
{
    m_picture->Release();
}

// FUNCTION: 006c7080 ?Load@ProjectionRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ProjectionRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    BillboardRenderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_picture = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// FUNCTION: 006c70d0 ?Save@ProjectionRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ProjectionRenderer::Save(IO::Stream* stream, ErrorList* errors)
{
    BillboardRenderer::Save(stream, errors);
    if (errors->HasErrors())
        return;
    m_picture->SaveWithLength(stream, errors);
}

// A projection needs a component of its own.
// FUNCTION: 006c6fe0 ?CreateComponent@ProjectionRenderer@PixelStorm@@UAEPAVComponent@2@H@Z
Component* ProjectionRenderer::CreateComponent(int unknown)
{
    ProjectionComponent* component = (ProjectionComponent*)ProjectionComponent::Create((HandlePool)4);
    component->Init(this, unknown);
    return component;
}

// Two triangles, like BillboardRenderer. With a picture number it shows this picture of a sheet of pictures.
// FUNCTION: 006c7200 ?WriteParticle@ProjectionRenderer@PixelStorm@@UAEXPAVComponent@2@PBMPAUParticle@2@PAPADPBUMatrix4x3@@@Z
void ProjectionRenderer::WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix)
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
    float right = width + left;
    float bottom = height + top;
    vertices[0].m_texture.x = left;
    vertices[0].m_texture.y = top;
    vertices[1].m_texture.y = top;
    vertices[1].m_texture.x = right;
    vertices[2].m_texture.x = right;
    vertices[2].m_texture.y = bottom;
    vertices[3].m_texture.Set(vertices[2].m_texture);
    vertices[4].m_texture.x = left;
    vertices[4].m_texture.y = bottom;
    vertices[5].m_texture.Set(vertices[0].m_texture);
    *place += 6 * sizeof(PictureVertex);
}
}
