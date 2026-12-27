// A contact of a physics body, as the game notes it for sounds and effects.
#pragma once

#include "Array.h"
#include "GameMath.h"
#include "MaterialId.h"

namespace Havok
{
enum { kNoContact = 0xffff };

// Which places of an array of contacts are in use, one bit for each.
struct ContactMask
{
    unsigned m_bits;
};

struct Contact
{
    // INLINE: 006159c0 ??0Contact@Havok@@QAE@XZ
    Contact()
        : m_number(0)
        , m_speed(0.0f)
        , m_strength(1.0f)
        , m_otherLayer(0)
        , m_showsEffect(false)
        , m_isWithRagDoll(false)
        , m_isToi(false)
    {
        m_normal = Vec3::NoDirection();
        m_position = Vec3::Origin();
    }
    // INLINE: 00615950 ??4Contact@Havok@@QAEAAU01@ABU01@@Z

    unsigned short m_number;                                           // +0x00  the one of Havok, 0xffff: none any more
    float          m_speed;                                            // +0x04  of the two surfaces towards each other
    float          m_strength;                                         // +0x08  from 0 to 1
    MaterialId     m_material;                                         // +0x0c
    MaterialId     m_otherMaterial;                                    // +0x10
    unsigned       m_otherLayer;                                       // +0x14  the layer of the other object in the collision filter
    Vec3           m_normal;                                           // +0x18
    Vec3           m_position;                                         // +0x24
    bool           m_showsEffect;                                      // +0x30  new and hard enough for a sound and an effect
    bool           m_isWithRagDoll;                                    // +0x31
    bool           m_isToi;                                            // +0x32  a hit between two steps, whose end Havok does not report
};
}

// INLINE: 00610af0 ??A?$Array@UContact@Havok@@@@QAEAAUContact@Havok@@H@Z
// INLINE: 00610b00 ?GetSize@?$Array@UContact@Havok@@@@QBEHXZ
// INLINE: 006158a0 ??0?$Array@UContact@Havok@@@@QAE@XZ
// INLINE: 006158b0 ??1?$Array@UContact@Havok@@@@QAE@XZ
// INLINE: 00617170 ?Resize@?$Array@UContact@Havok@@@@QAEXH@Z
// INSTANTIATE: template class Array<Havok::Contact>;
