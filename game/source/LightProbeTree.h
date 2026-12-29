// The light of the level at many places in the air, worked out beforehand and kept in a tree of boxes. It lights the things that move.
// The names are ours.
#pragma once

#include "HeapArray.h"
#include "SphericalHarmonics.h"

namespace IO { class Stream; }

namespace sr
{
// A box of the tree. Each of its eight corners is a light probe. Bits of the number of a corner: 1 upper z, 2 upper y, 4 upper x.
struct LightProbeCell
{
    // INLINE: 006fb860 ??4LightProbeCell@sr@@QAEXABU01@@Z
    void operator=(const LightProbeCell& other)
    {
        for (int i = 0; i < 8; ++i)
        {
            m_children[i] = other.m_children[i];
            m_corners[i] = other.m_corners[i];
        }
        m_unknown40 = other.m_unknown40;
        m_isLeaf = other.m_isLeaf;
    }

    int m_children[8];                                                 // +0x00  the smaller boxes in it
    int m_corners[8];                                                  // +0x20  the numbers of the light probes
    int m_unknown40;                                                   // +0x40
    int m_isLeaf;                                                      // +0x44  it has no smaller boxes
};

// The direction that most of the light comes from.
struct __declspec(align(16)) MainLight
{
    // INLINE: 006fce60 ??4MainLight@sr@@QAEAAU01@ABU01@@Z
    MainLight& operator=(const MainLight& other)
    {
        m_direction = other.m_direction;
        m_color = other.m_color;
        return *this;
    }

    Vec4 m_color;                                                      // +0x00
    Vec3 m_direction;                                                  // +0x10
};

struct LightProbeTree
{
    // The number of the smallest box around the place, searched from the given box on.
    int FindCell(const Vec3& place, int cell) const;                   // 0x007a29e0

    HeapArray<LightProbeCell, g_shadowrunHeapReference>     m_cells;      // +0x00
    HeapArray<Vec3, g_shadowrunHeapReference>               m_places;     // +0x08  the places of the light probes
    HeapArray<SphericalHarmonics, g_shadowrunHeapReference> m_harmonics;  // +0x10
    HeapArray<MainLight, g_shadowrunHeapReference>          m_mainLights; // +0x18
};
// INLINE: 007a3c40 ??0LightProbeTree@sr@@QAE@XZ
// INLINE: 007a3c60 ??1LightProbeTree@sr@@QAE@XZ
}
