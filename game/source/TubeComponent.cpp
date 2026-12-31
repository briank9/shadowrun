// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TubeComponent.cpp - the name is ours, the exe does not give the original one away.
// Particles that hang together as a tube or a ribbon. The settings are in the renderer, so there is nothing to load or to save.
#include "ComponentKinds.h"

namespace PixelStorm
{
NodeClassData* TubeComponent::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4016c

// FUNCTION: 006c6650 ?UnregisterClass@TubeComponent@PixelStorm@@SAXXZ
void TubeComponent::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006c66b0 ?Load@TubeComponent@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TubeComponent::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// FUNCTION: 006c66c0 ?Save@TubeComponent@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TubeComponent::Save(IO::Stream* stream, ErrorList* errors) {}

// INLINE: 006c66a0 ??1TubeComponent@PixelStorm@@UAE@XZ
// INLINE: 006c6710 ??_GTubeComponent@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006c66d0 ?Create@TubeComponent@PixelStorm@@SAPAXW4HandlePool@@@Z
void* TubeComponent::Create(HandlePool pool) { return new (pool) TubeComponent(s_class); }

// FUNCTION: 006c6740 ?RegisterClass@TubeComponent@PixelStorm@@SAXXZ
void TubeComponent::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::TubeComponent", Component::s_class, kClassGroupPixelStorm, 31, 11, s_versions, Create);
}
}
