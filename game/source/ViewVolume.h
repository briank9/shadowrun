// What can be seen through an opening or on the whole screen. Only what the files here use; all names are ours.
#pragma once

#include "ElementalBounds.h"

namespace Adept
{
class ViewVolume
{
public:
    // A thing may lie outside by the tolerance and still counts as visible.
    bool TestBall(const Vec4& ball, const Vec4& tolerance) const;     // 0x004fe1f0
    bool TestBox(const Elemental::Bounds& bounds, const Vec4& tolerance) const;   // 0x005008d0

    int  m_numPlanes;                                                  // +0x00  0: nothing is seen through it; the name is a guess
    char m_unknown04[0x2c];                                            // +0x04
    bool m_unknown30;                                                  // +0x30  a sector was drawn with it
};

// The two volumes that a portal is seen with, one for each side.
struct ViewVolumePair
{
    int         m_unknown00;                                           // +0x00
    ViewVolume* m_first;                                               // +0x04
    ViewVolume* m_second;                                              // +0x08
};
}
