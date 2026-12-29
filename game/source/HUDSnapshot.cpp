// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDSnapshot.cpp - the name is ours, the exe does not give the original one away.
// Draws the HUD, at 0x007c9b00-0x007c9c25 in the exe.
#include "GameMemory.h"
#include "HUDSnapshot.h"
#include "HudRenderer.h"

namespace sr
{
// FUNCTION: 007c9b00 ??0HUDSnapshot@sr@@QAE@HHHHH@Z
HUDSnapshot::HUDSnapshot(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5)
    : Snapshot(unknown1, unknown2, unknown3, unknown4, unknown5, 0)
{
}

// FUNCTION: 007c9b40 ??1HUDSnapshot@sr@@UAE@XZ
HUDSnapshot::~HUDSnapshot() {}

// Nothing was collected: the windows of the HUD draw themselves, without a camera.
// FUNCTION: 007c9b80 ?Draw@HUDSnapshot@sr@@UAEXXZ
void HUDSnapshot::Draw()
{
    HudRenderer* renderer = g_hudRenderer;
    if (!renderer)
        return;
    Elemental::ParameterScope* scope = NewCameraScope(0);
    if (!scope)
        return;
    scope->EnsureSorted(this);
    Matrix4x3 identity;
    identity.SetIdentity();
    m_view = identity;
    renderer->Render(this, scope);
}
}

// INLINE: 007c9b50 ??_GHUDSnapshot@sr@@UAEPAXI@Z
