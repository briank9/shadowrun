// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ParticleSystemInstance.cpp - the name is ours, the exe does not give the original one away.
// The running copy of a ParticleSystem. The functions are at 0x006b84e0-0x006b8baf in the exe.
#include "LayerInstance.h"
#include "Component.h"
#include "ErrorList.h"
#include "ParticleSystem.h"
#include "Physics.h"
#include "PhysicsKinds.h"
#include "Renderer.h"

namespace PixelStorm
{
NodeClassData* ParticleSystemInstance::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3f4fc

// FUNCTION: 006b84e0 ?UnregisterClass@ParticleSystemInstance@PixelStorm@@SAXXZ
void ParticleSystemInstance::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006b8510 ?Load@ParticleSystemInstance@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ParticleSystemInstance::Load(IO::Stream*, const ClassKey&, ErrorList*) {}

// FUNCTION: 006b8520 ?Save@ParticleSystemInstance@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ParticleSystemInstance::Save(IO::Stream*, ErrorList*) {}

// FUNCTION: 006b8540 ??0ParticleSystemInstance@PixelStorm@@QAE@PAVClassData@@@Z
ParticleSystemInstance::ParticleSystemInstance(ClassData* classData) : LayerInstance(classData) {}

// FUNCTION: 006b8570 ??1ParticleSystemInstance@PixelStorm@@UAE@XZ
// FUNCTION: 006b8a00 ??_GParticleSystemInstance@PixelStorm@@UAEPAXI@Z
ParticleSystemInstance::~ParticleSystemInstance() {}

// Particles that hit walls stay in the usual projection.
// FUNCTION: 006b85e0 ?DrawEffect@ParticleSystemInstance@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void ParticleSystemInstance::DrawEffect(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int projection)
{
    Component* component = m_component.Get();
    if (projection)
    {
        Renderer* renderer = component->GetRendererReference().Get();
        if (renderer)
        {
            Physics* physics = renderer->GetPhysicsReference().Get();
            if (physics && physics->IsA<Collider>())
                projection = 0;
        }
    }
    Elemental::ParameterScope* scope = snapshot->NewScope(outer);
    if (scope && scope->AddProjection(snapshot, projection))
    {
        scope->EnsureSorted(snapshot);
        component->Draw(snapshot, scope);
    }
}

// Starts the component.
// FUNCTION: 006b86b0 ?Start@ParticleSystemInstance@PixelStorm@@UAEXH@Z
void ParticleSystemInstance::Start(int unknown)
{
    Component* component = m_component.Get();
    component->SetEffect((Elemental::Element*)m_element);
    component->Start(unknown);
}

// Lets the component go on. Returns whether the layer goes on.
// FUNCTION: 006b8710 ?Update@ParticleSystemInstance@PixelStorm@@UAE_NH@Z
bool ParticleSystemInstance::Update(int unknown)
{
    Component* component = m_component.Get();
    bool result = component->Update(unknown);
    m_effectBounds = (const Elemental::Bounds&)component->GetBounds();
    return result;
}

// Lets the component make no new particles any more.
// FUNCTION: 006b8800 ?StopEmitting@ParticleSystemInstance@PixelStorm@@UAEXXZ
void ParticleSystemInstance::StopEmitting() { m_component.Get()->StopEmitting(); }

// Takes all particles away at once.
// FUNCTION: 006b8850 ?KillAll@ParticleSystemInstance@PixelStorm@@UAEXXZ
void ParticleSystemInstance::KillAll() { m_component.Get()->KillAll(); }

// FUNCTION: 006b88a0 ?IsFinished@ParticleSystemInstance@PixelStorm@@UAE_NXZ
bool ParticleSystemInstance::IsFinished() { return m_component.Get()->IsFinished(); }

// Asks the component.
// FUNCTION: 006b88f0 ?Vf20@ParticleSystemInstance@PixelStorm@@UAE_NXZ
bool ParticleSystemInstance::Vf20() { return m_component.Get()->AlwaysTrue(); }

// FUNCTION: 006b8950 ?IsLooping@ParticleSystemInstance@PixelStorm@@UAE_NXZ
bool ParticleSystemInstance::IsLooping() { return m_component.Get()->IsLooping(); }

// FUNCTION: 006b89c0 ?Create@ParticleSystemInstance@PixelStorm@@SAPAV12@W4HandlePool@@@Z
ParticleSystemInstance* ParticleSystemInstance::Create(HandlePool pool) { return new (pool) ParticleSystemInstance(s_class); }

// Makes the component for the particle system of the layer.
// FUNCTION: 006b8a30 ?Init@ParticleSystemInstance@PixelStorm@@UAEXPBVLayer@2@HH@Z
void ParticleSystemInstance::Init(const Layer* layer, int element, int unknown)
{
    LayerInstance::Init(layer, element, unknown);
    Renderer* renderer = ((const ParticleSystem*)layer)->GetRenderer().Get();
    m_component.Assign((Node*)renderer->CreateComponent(unknown));
}

// FUNCTION: 006b8ab0 ?RegisterClass@ParticleSystemInstance@PixelStorm@@SAXXZ
void ParticleSystemInstance::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::ParticleSystemInstance", LayerInstance::s_class, kClassGroupPixelStorm, 121, 11, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}

