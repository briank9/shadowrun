// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PentaTubeRenderer.cpp - the name is ours, the exe does not give the original one away.
// Tubes with five sides. The functions are at 0x006cdbd0-0x006cdeff in the exe.
#include "TubeRenderers.h"
#include "EffectAllocator.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* PentaTubeRenderer::s_class;
Array<Vec3>*   PentaTubeRenderer::s_corners;

static const unsigned short s_versions[] = { 0 };                  // 0x00f405e8

// FUNCTION: 006cdea0 ?UnregisterClass@PentaTubeRenderer@PixelStorm@@SAXXZ
void PentaTubeRenderer::UnregisterClass()
{
    delete s_corners;
    s_corners = 0;
    delete s_class;
    s_class = 0;
}

// INLINE: 006cdbc0 ??1PentaTubeRenderer@PixelStorm@@UAE@XZ
// INLINE: 006cdc10 ??_GPentaTubeRenderer@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006cdbd0 ?Create@PentaTubeRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* PentaTubeRenderer::Create(HandlePool pool) { return new (pool) PentaTubeRenderer(s_class); }

// FUNCTION: 006cdc40 ?Load@PentaTubeRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void PentaTubeRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TubeRenderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 0;
    m_verticesPerPart = 3;
    m_numParts = 10;
}

// FUNCTION: 006cdc90 ?Save@PentaTubeRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void PentaTubeRenderer::Save(IO::Stream* stream, ErrorList* errors) { TubeRenderer::Save(stream, errors); }

// FUNCTION: 006cdca0 ?RegisterClass@PentaTubeRenderer@PixelStorm@@SAXXZ
void PentaTubeRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::PentaTubeRenderer", TubeRenderer::s_class, kClassGroupPixelStorm, 27, 8, s_versions, Create);
    s_corners = new (g_effectHeapReference) Array<Vec3>(5);
    (*s_corners)[0] = Vec3(0.0f, 0.0f, 1.0f);
    (*s_corners)[1] = Vec3(0.95105648f, 0.0f, 0.30901700f);
    (*s_corners)[2] = Vec3(0.58778524f, 0.0f, -0.80901670f);
    (*s_corners)[3] = Vec3(-0.58778524f, 0.0f, -0.80901670f);
    (*s_corners)[4] = Vec3(-0.95105648f, 0.0f, 0.30901700f);
}
}
