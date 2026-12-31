// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ProjectionComponent.cpp - the name is ours, the exe does not give the original one away.
// Pictures that are thrown onto the world. The settings are in the renderer, so there is nothing to load or to save.
#include "ComponentKinds.h"

namespace PixelStorm
{
NodeClassData* ProjectionComponent::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3fe50

// FUNCTION: 006c3680 ?UnregisterClass@ProjectionComponent@PixelStorm@@SAXXZ
void ProjectionComponent::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006c36e0 ?Load@ProjectionComponent@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ProjectionComponent::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// FUNCTION: 006c36f0 ?Save@ProjectionComponent@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ProjectionComponent::Save(IO::Stream* stream, ErrorList* errors) {}

// INLINE: 006c36d0 ??1ProjectionComponent@PixelStorm@@UAE@XZ
// INLINE: 006c3750 ??_GProjectionComponent@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006c3710 ?Create@ProjectionComponent@PixelStorm@@SAPAXW4HandlePool@@@Z
void* ProjectionComponent::Create(HandlePool pool) { return new (pool) ProjectionComponent(s_class); }

// FUNCTION: 006c37b0 ?RegisterClass@ProjectionComponent@PixelStorm@@SAXXZ
void ProjectionComponent::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::ProjectionComponent", Component::s_class, kClassGroupPixelStorm, 124, 11, s_versions, Create);
}

// The same as for the base class.
// FUNCTION: 006c3700 ?Update@ProjectionComponent@PixelStorm@@UAE_NH@Z
bool ProjectionComponent::Update(int unknown) { return Component::Update(unknown); }
}
