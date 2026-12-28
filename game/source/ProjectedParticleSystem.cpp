// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ProjectedParticleSystem.cpp - the name is ours, the exe does not give the original one away.
// Particles that are drawn onto the ground. The functions are at 0x007db930-0x007dbc4d in the exe.
// Not here: the empty 0x007db950.
#include "ProjectedParticleSystem.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* ProjectedParticleSystem::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4c46c

// FUNCTION: 007db930 ?UnregisterClass@ProjectedParticleSystem@sr@@SAXXZ
void ProjectedParticleSystem::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Makes and starts the running copy.
// FUNCTION: 007db960 ?CreateProjectedInstance@ProjectedParticleSystem@sr@@UAEPAVLayerInstance@PixelStorm@@HH@Z
PixelStorm::LayerInstance* ProjectedParticleSystem::CreateProjectedInstance(int element, int unknown)
{
    PixelStorm::LayerInstance* instance = ProjectedParticleSystemInstance::Create((HandlePool)4);
    instance->Init(this, element, unknown);
    return instance;
}

// FUNCTION: 007db990 ??0ProjectedParticleSystem@sr@@QAE@PAVClassData@@@Z
ProjectedParticleSystem::ProjectedParticleSystem(ClassData* classData) : PixelStorm::Layer(classData) {}

// FUNCTION: 007db9b0 ??1ProjectedParticleSystem@sr@@UAE@XZ
// FUNCTION: 007dbac0 ??_GProjectedParticleSystem@sr@@UAEPAXI@Z
ProjectedParticleSystem::~ProjectedParticleSystem() {
    // Looks at the place of the renderer in the table and does nothing with it, like a check that was switched off.
    HandleEntry entry;
    entry = g_handleTable[m_renderer.m_value & 0xffff];
}

// FUNCTION: 007dba40 ?Save@ProjectedParticleSystem@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ProjectedParticleSystem::Save(IO::Stream* stream, ErrorList* errors)
{
    PixelStorm::Layer::Save(stream, errors);
    if (!errors->HasErrors())
    {
        PixelStorm::Renderer* renderer = m_renderer.GetByCall();
        renderer->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 007dba80 ?Create@ProjectedParticleSystem@sr@@SAPAXW4HandlePool@@@Z
void* ProjectedParticleSystem::Create(HandlePool pool) { return new (pool) ProjectedParticleSystem(s_class); }

// FUNCTION: 007dbaf0 ?Load@ProjectedParticleSystem@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ProjectedParticleSystem::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    PixelStorm::Layer::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        m_renderer.Assign((Node*)CreateFromStream(stream, errors, (HandlePool)4, PixelStorm::Renderer::s_class));
}

// FUNCTION: 007dbb50 ?RegisterClass@ProjectedParticleSystem@sr@@SAXXZ
void ProjectedParticleSystem::RegisterClass()
{
    s_class = new NodeClassData(L"sr::ProjectedParticleSystem", PixelStorm::Layer::s_class, kClassGroupShadowrun, 310, 0,
                                s_versions, Create);
}
}
