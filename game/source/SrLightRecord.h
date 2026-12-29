// What the light manager knows about one light or one lit thing. All names are ours.
#pragma once

#include "LightProbeTree.h"
#include "ObjectHandle.h"
#include "SphericalHarmonics.h"

namespace Elemental
{
class Element;
class EnvMap;
}

namespace sr
{
// A number in Element::m_lightRecord: a record, or with the second mark a place in the list of ready shader constants, or -1.
enum { kNoLightRecord = 0x80000000, kHasOwnConstants = 0x40000000 };

// One link of a record: the number of the other record and, for a light, how strongly it shines on the thing.
struct LightLink
{
    LightLink() {}
    LightLink(unsigned value) : m_value(value) {}

    int GetRecord() const { return m_value & 0xffff; }
    float GetStrength() const;                                         // 0x006fb9f0
    void SetStrength(float strength);                                  // 0x007a5e70

    union
    {
        unsigned m_value;
        struct
        {
            unsigned m_number : 20;
            unsigned m_strength : 10;                                  // 1023 is full
            unsigned m_rest : 2;
        };
    };
};

struct LightLinkList
{
    LightLinkList() {}

    __forceinline void Add(unsigned link)
    {
        int place = m_count;
        int& count = m_count;
        count = place + 1;
        m_links.GrowTo(place);
        m_links[place] = link;
    }

    HeapArray<unsigned, g_lightHeapReference> m_links;                 // +0x00
    int             m_count;                                           // +0x08
};

struct __declspec(align(16)) LightRecord
{
    // Bits of m_flags.
    enum
    {
        kIsLight       = 0x1,
        kIsLit         = 0x2,                                          // a thing that lights shine on
        kIsFixed       = 0x4,                                          // never moves
        kIsOn          = 0x8,
        kIsMapPart     = 0x10,
        kUnknown20     = 0x20,
        kUnknown40     = 0x40,
        kCastsShadow   = 0x80,
        kNeedsLineTest = 0x100,                                        // light only reaches it when nothing stands between
        kIsAttached    = 0x200,                                        // is lit like the thing with the record m_parent
        kNotOnFixed    = 0x400,                                        // a light only for things that move
        kOnlyOnFixed   = 0x800
    };

    LightRecord() { Reset(); }                                         // 0x007a7020
    // 0x006fda10 is the destructor.
    LightRecord& operator=(const LightRecord& other);                  // 0x00709810

    void Reset();                                                      // 0x007a62d0
    // Returns whether the thing never moves.
    bool Fill(Elemental::Element* element, bool isMapPart, bool unknown20, bool unknown40, bool needsLineTest);   // 0x007a6440
    void ResetFree(int nextFree);                                      // 0x007a6640
    int GetNumLinks(int frame) const;                                  // 0x007a5f50
    unsigned GetLink(unsigned number) const;                           // 0x007a6680
    void SetFlags(unsigned flags) { m_flags |= flags; }                // 0x007a5ec0
    void ClearFlags(unsigned flags) { m_flags &= ~flags; }             // 0x007a5ed0
    bool Has(int bit) const { return ((m_flags >> bit) & 1) != 0; }

    unsigned           m_flags;                                        // +0x00
    SphericalHarmonics m_harmonics;                                    // +0x04  the light from all directions at its place
    MainLight          m_mainLight;                                    // +0x70
    ObjectHandle<Elemental::Element> m_element;                        // +0x90
    int                m_parent;                                       // +0x94
    int                m_nextFree;                                     // +0x98
    LightLinkList      m_links;                                        // +0x9c  only good for the picture m_frame and the one after it
    int                m_frame;                                        // +0xa8
    int                m_moveFrame;                                    // +0xac
    Vec3               m_offset;                                       // +0xb0  from the middle to the place; far away for a light like the sun
    Vec3               m_place;                                        // +0xbc
    Elemental::EnvMap* m_envMap;                                       // +0xc8  the nearest one, 0 before it is looked for
    int                m_entityLight;                                  // +0xcc  its place in the list of these, -1: none
    int                m_shadowPicture;                                // +0xd0  one of eight parts of a picture, -1: none
    int                m_cell;                                         // +0xd4  of the light probes
    int                m_lastCell;                                     // +0xd8
    LightLinkList      m_fixedLinks;                                   // +0xdc  between things that never move
    bool               m_isPlaceNew;                                   // +0xe8
};
}
