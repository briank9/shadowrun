// Decides which lights shine on which objects.
#pragma once

namespace Adept { class RootJointElement; }

namespace Elemental
{
// Only what the files here use. The game has its own version, sr::srLightManager.
class LightManager
{
public:
    virtual void Vf00();
    // Gives a lit object or a light a place in the lists. The last four arguments are not understood.
    virtual unsigned AddRecord(Adept::RootJointElement* element, int unknown1, int unknown2, int unknown3, int unknown4);   // 0x007a7260
};
}
extern Elemental::LightManager* g_lightManager;                        // 0x012799ac
