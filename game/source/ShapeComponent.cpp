// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ShapeComponent.cpp - the name is ours, the exe does not give the original one away.
// Particles that are 3D shapes. The settings are in the renderer, so there is nothing to load or to save.
#include "ComponentKinds.h"

namespace PixelStorm
{
NodeClassData* ShapeComponent::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3ffe4

// FUNCTION: 006c3f90 ?UnregisterClass@ShapeComponent@PixelStorm@@SAXXZ
void ShapeComponent::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006c3ff0 ?Load@ShapeComponent@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ShapeComponent::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// FUNCTION: 006c4000 ?Save@ShapeComponent@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ShapeComponent::Save(IO::Stream* stream, ErrorList* errors) {}

// INLINE: 006c3fe0 ??1ShapeComponent@PixelStorm@@UAE@XZ
// INLINE: 006c4090 ??_GShapeComponent@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006c4050 ?Create@ShapeComponent@PixelStorm@@SAPAXW4HandlePool@@@Z
void* ShapeComponent::Create(HandlePool pool) { return new (pool) ShapeComponent(s_class); }

// FUNCTION: 006c4120 ?RegisterClass@ShapeComponent@PixelStorm@@SAXXZ
void ShapeComponent::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::ShapeComponent", Component::s_class, kClassGroupPixelStorm, 39, 11, s_versions, Create);
}

// FUNCTION: 006c4010 ?DrawStep@ShapeComponent@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVDrawCommand@4@H@Z
void ShapeComponent::DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket) {}
}
