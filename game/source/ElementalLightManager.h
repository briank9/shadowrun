// Decides which lights shine on which objects.
#pragma once

namespace Adept { class RootJointElement; }

namespace Elemental
{
class Element;

// Only what the files here use. The game has its own version, sr::srLightManager.
class LightManager
{
public:
    virtual void Vf00();
    // Gives a lit object or a light a place in the lists. The last four arguments are not understood.
    virtual unsigned AddRecord(Adept::RootJointElement* element, int unknown1, int unknown2, int unknown3, int unknown4);   // 0x007a7260
    virtual void Vf02(); virtual void Vf03();
    // Both are for an element that has a record.
    virtual void RemoveRecord(Element* element);
    virtual void UpdateRecord(Element* element);                       // after it has moved
};
}
extern Elemental::LightManager* g_lightManager;                        // 0x012799ac
