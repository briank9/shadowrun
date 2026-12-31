// What can be seen through openings or on the whole screen. All names are ours.
#pragma once

#include "ArrayList.h"
#include "ElementalBounds.h"
#include "ElementalView.h"

namespace Elemental { class Snapshot; }

namespace Adept
{
class Portal;
class Sector;

// The planes from the camera through the four sides of an opening.
struct OpeningPlanes
{
    // INLINE: 004ce960 ??4OpeningPlanes@Adept@@QAEAAU01@ABU01@@Z
    OpeningPlanes& operator=(const OpeningPlanes& other)
    {
        m_sides[0] = other.m_sides[0];
        m_sides[1] = other.m_sides[1];
        m_sides[2] = other.m_sides[2];
        m_sides[3] = other.m_sides[3];
        return *this;
    }
    // The same, for places where the exe does not call it.
    __forceinline void Copy(const OpeningPlanes& other)
    {
        m_sides[0] = other.m_sides[0];
        m_sides[1] = other.m_sides[1];
        m_sides[2] = other.m_sides[2];
        m_sides[3] = other.m_sides[3];
    }

    Elemental::Plane m_sides[4];
};

// How the test goes on after an opening: so many openings further on, 0 is the end of the test.
struct OpeningLink
{
    unsigned m_ifInside  : 16;                                         // all of the thing may be seen through it; 0: it is visible
    unsigned m_ifOutside : 16;                                         // 0: it is not
};

// Openings one behind the other and side by side.
class OpeningList : public ArrayList<OpeningPlanes>
{
public:
    // INLINE: 004d0580 ?SetCount@OpeningList@Adept@@QAEXH@Z
    void SetCount(int count)
    {
        if (count > m_minCapacity)
            m_minCapacity = count;
        if (count > m_entries.GetSize())
        {
            m_links.Resize(m_minCapacity, m_count);
            m_entries.Resize(m_minCapacity, m_count);
        }
        m_count = count;
    }

    Array<OpeningLink> m_links;                                        // +0x10
};

// What is visible of one sector.
class ViewVolume
{
public:
    ViewVolume()
    {
        m_sector = 0;
        m_firstOpening = -1;
        m_unknown30 = false;
    }

    // A thing may lie outside by the tolerance and still counts as visible.
    bool TestBall(const Vec4& ball, const Vec4& tolerance) const;     // 0x004fe1f0
    bool TestBox(const Elemental::Bounds& bounds, const Vec4& tolerance) const;   // 0x005008d0

    // Everything is visible.
    void SetOpen(Sector* sector);                                      // 0x00500660
    // Nothing is known yet.
    void Reset(bool mayBeSeen);                                        // 0x004d12f0
    // What the camera shows without what is behind the hiding faces of the sector.
    void SetCameraPlanes(const Elemental::Snapshot* snapshot, const Sector* sector, const ArrayList<ViewVolume>& volumes, const Vec4& tolerance);
    // One more way into the sector: through the volume of the sector before it and the openings.
    void AddOpenings(const Elemental::Snapshot* snapshot, const Sector* sector, const Sector* from, const ArrayList<ViewVolume>& volumes,
                     const ArrayList<OpeningPlanes>& openings, const Vec4& tolerance);

    Sector*                     m_sector;                              // +0x00  0: nothing of it is visible
    ArrayList<Elemental::Plane> m_planes;                              // +0x04  six of the camera and five for each hiding face
    OpeningList                 m_openings;                            // +0x14
    // The first opening of the way that is being followed. -1: none is, but the sector may be seen.
    int                         m_firstOpening;                        // +0x2c
    bool                        m_unknown30;                           // +0x30  a sector was drawn with it
};

// The two volumes that a portal is seen with, one for each side.
struct ViewVolumePair
{
    // INLINE: 004ce170 ??0ViewVolumePair@Adept@@QAE@XZ
    ViewVolumePair() : m_portal(0), m_first(0), m_second(0) {}

    Portal*     m_portal;                                              // +0x00
    ViewVolume* m_first;                                               // +0x04
    ViewVolume* m_second;                                              // +0x08
};
}
