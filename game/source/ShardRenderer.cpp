// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ShardRenderer.cpp - the name is ours, the exe does not give the original one away.
// Particles that are triangles. The functions are at 0x006d7740-0x006d7d61 in the exe.
#include "RendererKinds.h"
#include "ColorFunction.h"
#include "ErrorList.h"
#include "RendererMath.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* ShardRenderer::s_class;

static const unsigned short s_versions[] = { 0 };                  // 0x00f40b08

// FUNCTION: 006d7740 ?UnregisterClass@ShardRenderer@PixelStorm@@SAXXZ
void ShardRenderer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006d7810 ?Create@ShardRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* ShardRenderer::Create(HandlePool pool) { return new (pool) ShardRenderer(s_class); }

// FUNCTION: 006d7970 ?RegisterClass@ShardRenderer@PixelStorm@@SAXXZ
void ShardRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::ShardRenderer", Renderer::s_class, kClassGroupPixelStorm, 20, 7, s_versions, Create);
}

// FUNCTION: 006d77a0 ??1ShardRenderer@PixelStorm@@UAE@XZ
// FUNCTION: 006d7850 ??_GShardRenderer@PixelStorm@@UAEPAXI@Z
ShardRenderer::~ShardRenderer()
{
    m_angle->Release();
}

// FUNCTION: 006d7880 ?Load@ShardRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ShardRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Renderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 4;
    m_primitiveType = 4;                                               // D3DPT_TRIANGLELIST
    m_verticesPerPart = 3;
    m_numParts = 1;
    m_angle = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// FUNCTION: 006d78f0 ?Save@ShardRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ShardRenderer::Save(IO::Stream* stream, ErrorList* errors)
{
    Renderer::Save(stream, errors);
    if (errors->HasErrors())
        return;
    m_angle->SaveWithLength(stream, errors);
}

// Keeps the sine of half the angle at the tip.
// FUNCTION: 006d7920 ?InitParticle@ShardRenderer@PixelStorm@@UAEXPAMPAVComponent@2@0PBUComponentStep@2@@Z
void ShardRenderer::InitParticle(float* values, Component* component, float* own, const ComponentStep* step)
{
    Renderer::InitParticle(values, component, own, step);
    float angle = m_angle->Evaluate(values);
    *own = sinf(angle);
}

// The code depends on the copy, on the missing copy constructor and on the matrix being a list of floats here.
struct Corner
{
    float x, y, z;
    Corner(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
inline void PlaceCornerByValue(float* out, const float* m, Corner v)
{
    out[0] = m[0] * v.x + m[3] * v.y + m[6] * v.z + m[9];
    out[1] = m[1] * v.x + m[4] * v.y + m[7] * v.z + m[10];
    out[2] = m[2] * v.x + m[5] * v.y + m[8] * v.z + m[11];
}

// One triangle.
// FUNCTION: 006d7a70 ?WriteParticle@ShardRenderer@PixelStorm@@UAEXPAVComponent@2@PBMPAUParticle@2@PAPADPBUMatrix4x3@@@Z
void ShardRenderer::WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix)
{
    float sine = ((float*)particle)[component->GetRendererValuesPlace()];
    float size = particle->m_size;
    float half = -0.5 * size;
    ColorVertex* vertices = (ColorVertex*)*place;
    PlaceCornerByValue(&vertices[0].m_position.x, &matrix->x.x, Corner(0.0f, half, 0.0f));
    Corner corner(size * sine, -half, 0.0f);
    PlaceCornerByValue(&vertices[1].m_position.x, &matrix->x.x, corner);
    Corner other(-corner.x, corner.y, 0.0f);
    PlaceCornerByValue(&vertices[2].m_position.x, &matrix->x.x, other);
    unsigned color = m_color->EvaluatePacked(values);
    vertices[0].m_color = color;
    vertices[2].m_color = color;
    vertices[1].m_color = color;
    *place += 3 * sizeof(ColorVertex);
}
}
