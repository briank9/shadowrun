// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PointRenderer.cpp - the name is ours, the exe does not give the original one away.
// Particles that are points. The functions are at 0x006d7d70-0x006d7fdf in the exe.
#include "RendererKinds.h"
#include "ColorFunction.h"
#include "ErrorList.h"
#include "RendererMath.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* PointRenderer::s_class;

static const unsigned short s_versions[] = { 0 };                  // 0x00f40ba0

// FUNCTION: 006d7d70 ?UnregisterClass@PointRenderer@PixelStorm@@SAXXZ
void PointRenderer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// INLINE: 006d7dc0 ??1PointRenderer@PixelStorm@@UAE@XZ
// INLINE: 006d7e10 ??_GPointRenderer@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006d7dd0 ?Create@PointRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* PointRenderer::Create(HandlePool pool) { return new (pool) PointRenderer(s_class); }

// FUNCTION: 006d7ee0 ?RegisterClass@PointRenderer@PixelStorm@@SAXXZ
void PointRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::PointRenderer", Renderer::s_class, kClassGroupPixelStorm, 18, 7, s_versions, Create);
}

// FUNCTION: 006d7e40 ?Load@PointRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void PointRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Renderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 0;
    m_primitiveType = 1;                                               // D3DPT_POINTLIST
    m_verticesPerPart = 1;
    m_numParts = 1;
}

// FUNCTION: 006d7e90 ?Save@PointRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void PointRenderer::Save(IO::Stream* stream, ErrorList* errors) { Renderer::Save(stream, errors); }

// One point.
// FUNCTION: 006d7ea0 ?WriteParticle@PointRenderer@PixelStorm@@UAEXPAVComponent@2@PBMPAUParticle@2@PAPADPBUMatrix4x3@@@Z
void PointRenderer::WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix)
{
    ColorVertex* vertex = (ColorVertex*)*place;
    vertex->m_position.x = matrix->position.x;
    vertex->m_position.y = matrix->position.y;
    vertex->m_position.z = matrix->position.z;
    unsigned color = m_color->EvaluatePacked(values);
    vertex->m_color = color;
    *place += sizeof(ColorVertex);
}
}
