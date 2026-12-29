// What the camera of the HUD draws in one frame. The name of the class comes from the exe.
#pragma once

#include "ElementalSnapshot.h"

namespace sr
{
class HUDSnapshot : public Elemental::Snapshot
{
public:
    HUDSnapshot(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5);
    virtual ~HUDSnapshot();
    virtual void Draw();
};
}
