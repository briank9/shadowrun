// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BakedInstance.cpp - the name is ours, the exe does not give the original one away.
// The running copy of a layer that takes a prepared resource. The functions are at 0x006b6770-0x006b6ebc in the exe.
#include "LayerInstance.h"
#include "BakedComponent.h"
#include "ErrorList.h"

namespace PixelStorm
{
NodeClassData* BakedInstance::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3f36c

// FUNCTION: 006b6770 ?UnregisterClass@BakedInstance@PixelStorm@@SAXXZ
void BakedInstance::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006b67a0 ?Load@BakedInstance@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BakedInstance::Load(IO::Stream*, const ClassKey&, ErrorList*) {}

// FUNCTION: 006b67b0 ?Save@BakedInstance@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BakedInstance::Save(IO::Stream*, ErrorList*) {}

// FUNCTION: 006b6840 ??0BakedInstance@PixelStorm@@QAE@PAVClassData@@@Z
BakedInstance::BakedInstance(ClassData* classData) : LayerInstance(classData) {}

// FUNCTION: 006b68e0 ??1BakedInstance@PixelStorm@@UAE@XZ
// FUNCTION: 006b6d50 ??_GBakedInstance@PixelStorm@@UAEPAXI@Z
BakedInstance::~BakedInstance() {}

// Draws the component of the layer.
// FUNCTION: 006b6950 ?DrawEffect@BakedInstance@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void BakedInstance::DrawEffect(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int projection)
{
    BakedComponent* component = m_component.Get();
    Elemental::ParameterScope* scope = snapshot->NewScope(outer);
    if (scope)
    {
        scope->AddProjection(snapshot, projection);
        scope->EnsureSorted(snapshot);
        component->Draw(snapshot, scope);
    }
}

// Starts the component.
// FUNCTION: 006b69e0 ?Start@BakedInstance@PixelStorm@@UAEXH@Z
void BakedInstance::Start(int unknown)
{
    BakedComponent* component = m_component.Get();
    component->SetEffect((Elemental::Element*)m_element);
    component->Start(unknown);
}

// Lets the component go on. Returns whether the layer goes on.
// FUNCTION: 006b6a40 ?Update@BakedInstance@PixelStorm@@UAE_NH@Z
bool BakedInstance::Update(int unknown)
{
    BakedComponent* component = m_component.Get();
    bool result = component->Update(unknown);
    m_effectBounds = (const Elemental::Bounds&)component->GetBounds();
    return result;
}

// Lets the component make no new particles any more.
// FUNCTION: 006b6b30 ?StopEmitting@BakedInstance@PixelStorm@@UAEXXZ
void BakedInstance::StopEmitting() { m_component.Get()->StopEmitting(); }

// Takes all particles away at once.
// FUNCTION: 006b6b80 ?KillAll@BakedInstance@PixelStorm@@UAEXXZ
void BakedInstance::KillAll() { m_component.Get()->KillAll(); }

// FUNCTION: 006b6bd0 ?IsFinished@BakedInstance@PixelStorm@@UAE_NXZ
bool BakedInstance::IsFinished() { return m_component.Get()->IsFinished(); }

// Asks the component.
// FUNCTION: 006b6c20 ?Vf20@BakedInstance@PixelStorm@@UAE_NXZ
bool BakedInstance::Vf20() { return m_component.Get()->AlwaysTrue(); }

// FUNCTION: 006b6c80 ?IsLooping@BakedInstance@PixelStorm@@UAE_NXZ
bool BakedInstance::IsLooping() { return m_component.Get()->IsLooping(); }

// FUNCTION: 006b6d10 ?Create@BakedInstance@PixelStorm@@SAPAV12@W4HandlePool@@@Z
BakedInstance* BakedInstance::Create(HandlePool pool) { return new (pool) BakedInstance(s_class); }

// Makes the component for the module of the layer.
// FUNCTION: 006b6d80 ?Init@BakedInstance@PixelStorm@@UAEXPBVLayer@2@HH@Z
void BakedInstance::Init(const Layer* layer, int element, int unknown)
{
    LayerInstance::Init(layer, element, unknown);
    m_component.Assign((Node*)((BakedModule*)layer)->CreateComponent(unknown));
}

// FUNCTION: 006b6dc0 ?RegisterClass@BakedInstance@PixelStorm@@SAXXZ
void BakedInstance::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::BakedInstance", LayerInstance::s_class, kClassGroupPixelStorm, 135, 11, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}
// INLINE: 006b67f0 ?Get@?$NodeReference@VBakedComponent@PixelStorm@@@@QBEPAVBakedComponent@PixelStorm@@XZ
