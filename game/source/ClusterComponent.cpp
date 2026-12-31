// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ClusterComponent.cpp - the name is ours, the exe does not give the original one away.
// Particles that each carry an effect of their own. The settings are in the renderer, so there is nothing to load or to save.
#include "ComponentKinds.h"
#include "Emitter.h"
#include "Physics.h"
#include "Renderer.h"

namespace PixelStorm
{
typedef InlineNodeReference<CountedNode> EffectReference;

NodeClassData* ClusterComponent::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f400a4

// FUNCTION: 006c4420 ?UnregisterClass@ClusterComponent@PixelStorm@@SAXXZ
void ClusterComponent::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006c4470 ?Load@ClusterComponent@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ClusterComponent::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// FUNCTION: 006c4480 ?Save@ClusterComponent@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ClusterComponent::Save(IO::Stream* stream, ErrorList* errors) {}

// FUNCTION: 006c44c0 ?Create@ClusterComponent@PixelStorm@@SAPAXW4HandlePool@@@Z
void* ClusterComponent::Create(HandlePool pool) { return new (pool) ClusterComponent(s_class); }

// FUNCTION: 006c4550 ?RegisterClass@ClusterComponent@PixelStorm@@SAXXZ
void ClusterComponent::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::ClusterComponent", Component::s_class, kClassGroupPixelStorm, 32, 11, s_versions, Create);
}

// Destroys the effects of the particles, too.
// FUNCTION: 006c4800 ??1ClusterComponent@PixelStorm@@UAE@XZ
// FUNCTION: 006c4c10 ??_GClusterComponent@PixelStorm@@UAEPAXI@Z
ClusterComponent::~ClusterComponent()
{
    if (m_numAlive > 0)
    {
        unsigned short i = m_first;
        unsigned* particle = (unsigned*)&Particles()[i * m_particleSize + m_firstParticle];
        for (;;)
        {
            ((EffectReference*)&particle[m_rendererValues])->Clear();
            particle += m_particleSize;
            if (i == m_last)
                break;
            ++i;
            if (i == m_numParticles)
            {
                i = 0;
                particle = (unsigned*)Particles() + m_firstParticle;
            }
        }
    }
    unsigned short none = m_numParticles;
    m_first = none;
    m_last = none;
    m_numAlive = 0;
}

// Removes all particles together with the effects that they carry.
// FUNCTION: 006c4960 ?KillAll@ClusterComponent@PixelStorm@@UAEXXZ
void ClusterComponent::KillAll()
{
    Renderer* renderer = GetRenderer();
    Physics* physics = renderer->GetPhysics();
    if (m_numAlive > 0)
    {
        unsigned short i = m_first;
        unsigned* particle = (unsigned*)&Particles()[m_particleSize * i + m_firstParticle];
        for (;;)
        {
            physics->KillParticle(this, (Particle*)particle);
            EffectReference* effect = (EffectReference*)&particle[m_rendererValues];
            ((Component*)effect->Get())->KillAll();
            effect->Clear();
            particle += m_particleSize;
            if (i == m_last)
                break;
            i++;
            if (i == m_numParticles)
            {
                i = 0;
                particle = (unsigned*)&Particles()[m_firstParticle];
            }
        }
    }
    unsigned short none = m_numParticles;
    m_first = none;
    m_last = none;
    m_numAlive = 0;
    renderer->GetEmitter()->ClearAmount(this);
    for (int i = 0; i < m_children.GetCount(); i++)
    {
        Component* child = (Component*)FindObject(m_children[i].m_value);
        if (child)
            child->KillAll();
    }
    m_flags &= ~1u;
}
}
