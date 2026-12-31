// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ClusterRenderer.cpp - the name is ours, the exe does not give the original one away.
// Particles that carry an effect each. The functions are at 0x006ca7b0-0x006cafc6 in the exe.
#include "RendererKinds.h"
#include "ComponentKinds.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* ClusterRenderer::s_class;

static const unsigned short s_versions[] = { 0 };                  // 0x00f40498

// FUNCTION: 006ca7b0 ?UnregisterClass@ClusterRenderer@PixelStorm@@SAXXZ
void ClusterRenderer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006ca8f0 ?Create@ClusterRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* ClusterRenderer::Create(HandlePool pool) { return new (pool) ClusterRenderer(s_class); }

// FUNCTION: 006ca840 ??1ClusterRenderer@PixelStorm@@UAE@XZ
// FUNCTION: 006ca930 ??_GClusterRenderer@PixelStorm@@UAEPAXI@Z
ClusterRenderer::~ClusterRenderer()
{
}

// Its particles are effects of their own, so it needs a component of its own.
// FUNCTION: 006ca7e0 ?CreateComponent@ClusterRenderer@PixelStorm@@UAEPAVComponent@2@H@Z
Component* ClusterRenderer::CreateComponent(int unknown)
{
    ClusterComponent* component = (ClusterComponent*)ClusterComponent::Create((HandlePool)4);
    component->Init(this, unknown);
    return component;
}

// FUNCTION: 006ca960 ?Load@ClusterRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ClusterRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Renderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 4;
    m_vertexSize = 0;
    m_numParts = 0;
    m_verticesPerPart = 0;
    m_renderer.Assign((Node*)CreateFromStream(stream, errors, (HandlePool)4, Renderer::s_class));
}

// FUNCTION: 006ca8b0 ?Save@ClusterRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ClusterRenderer::Save(IO::Stream* stream, ErrorList* errors)
{
    Renderer::Save(stream, errors);
    if (errors->HasErrors())
        return;
    Renderer* renderer = m_renderer.GetByCall();
    renderer->SaveWithLength(stream, errors);
}

// FUNCTION: 006ca9d0 ?SetRenderer@ClusterRenderer@PixelStorm@@QAEXPAVRenderer@2@@Z
void ClusterRenderer::SetRenderer(Renderer* renderer) { m_renderer.Assign(renderer); }

// Left out: InitParticle (0x006caae0) - 98.7%: the exe reads the viewer place anew for y and z as if it were volatile

// FUNCTION: 006ca9e0 ?RegisterClass@ClusterRenderer@PixelStorm@@SAXXZ
void ClusterRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::ClusterRenderer", Renderer::s_class, kClassGroupPixelStorm, 29, 7, s_versions, Create);
}
}
