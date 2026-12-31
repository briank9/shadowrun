// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// LightComponent.cpp - the name is ours, the exe does not give the original one away.
// Particles that are lights. The settings are in the renderer, so there is nothing to load or to save.
#include "ComponentKinds.h"
#include "ElementalLight.h"
#include "ElementalLightManager.h"

namespace PixelStorm
{
NodeClassData* LightComponent::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3ff20

// FUNCTION: 006c3cd0 ?UnregisterClass@LightComponent@PixelStorm@@SAXXZ
void LightComponent::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006c3d30 ?Load@LightComponent@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void LightComponent::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// FUNCTION: 006c3d40 ?Save@LightComponent@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void LightComponent::Save(IO::Stream* stream, ErrorList* errors) {}

// INLINE: 006c3d20 ??1LightComponent@PixelStorm@@UAE@XZ
// INLINE: 006c3dc0 ??_GLightComponent@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006c3d80 ?Create@LightComponent@PixelStorm@@SAPAXW4HandlePool@@@Z
void* LightComponent::Create(HandlePool pool) { return new (pool) LightComponent(s_class); }

// FUNCTION: 006c3df0 ?RegisterClass@LightComponent@PixelStorm@@SAXXZ
void LightComponent::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::LightComponent", Component::s_class, kClassGroupPixelStorm, 46, 11, s_versions, Create);
}

// The light manager draws the lights.
// FUNCTION: 006c3d50 ?Draw@LightComponent@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void LightComponent::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope) {}

// Forgets the light that the memory may hold.
// FUNCTION: 006c3ef0 ?ClearParticle@LightComponent@PixelStorm@@UAEXPAUParticle@2@@Z
void LightComponent::ClearParticle(Particle* particle)
{
    unsigned* light = (unsigned*)GetRendererValues(particle);
    if (light)
        *light = 0;
}

// Takes the light out of the world.
// FUNCTION: 006c3f10 ?FinishParticle@LightComponent@PixelStorm@@UAEXPAUParticle@2@@Z
void LightComponent::FinishParticle(Particle* particle)
{
    Component::FinishParticle(particle);
    Elemental::Light* light = (Elemental::Light*)FindObject(*(unsigned*)GetRendererValues(particle));
    if (light)
    {
        light->ClearParent();
        g_lightManager->RemoveLight(light);
    }
}
}
