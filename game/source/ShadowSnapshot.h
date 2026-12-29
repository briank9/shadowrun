// What the camera of a shadow draws in one frame. The name of the class comes from the exe.
#pragma once

#include "ElementalSnapshot.h"

namespace sr
{
class ShadowSnapshot : public Elemental::Snapshot
{
public:
    ShadowSnapshot(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5);
    virtual ~ShadowSnapshot() {}
    virtual void EndDraw();

private:
    static bool StartBucket23(Elemental::Snapshot* snapshot, bool isEmpty);
};
}
