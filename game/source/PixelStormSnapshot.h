// Everything that is drawn in one frame, with the parts of the map and the effects. The names of the classes come from the exe. Only the
// declarations: the functions belong to files that are not made yet.
#pragma once

#include "ArrayList.h"
#include "ElementalSnapshot.h"
#include "ViewVolume.h"

namespace Adept
{
class SectorMapSnapshot : public Elemental::Snapshot
{
public:
    SectorMapSnapshot(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5, int unknown6);
    virtual ~SectorMapSnapshot();
    virtual void Clear();

    // What is visible of each sector and of each portal of the map, and lists of those of which something is visible.
    ArrayList<ViewVolume>      m_volumes;                              // +0x300
    ArrayList<ViewVolumePair>  m_portals;                              // +0x310
    ArrayList<ViewVolume*>     m_visibleSectors;                       // +0x320
    ArrayList<ViewVolumePair*> m_visiblePortals;                       // +0x330
};
}

namespace PixelStorm
{
class PixelStormSnapshot : public Adept::SectorMapSnapshot
{
public:
    // The last number is the room for the numbers of the effects.
    PixelStormSnapshot(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5, int numNumbers);   // 0x006ee2e0
    virtual ~PixelStormSnapshot();                                     // 0x006ee520
    virtual void Clear();                                              // 0x006ee5c0

    // Returns the place of the first number, below 0 when there is no room.
    int ReserveNumbers(int size, int count);                           // 0x006ee8a0
    float* GetNumbers(int first) { return &m_numbers[first]; }

private:
    int              m_unknown340;                                     // +0x340  how many did not fit, probably
    ArrayList<float> m_numbers;                                        // +0x344
};
}
