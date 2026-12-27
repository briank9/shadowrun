// A contact of a physics body, as the game notes it for sounds and effects.
#pragma once

#include "Array.h"
#include "GameMath.h"
#include "MaterialId.h"

namespace Havok
{
struct Contact
{
    unsigned short m_number;                                           // +0x00  the name is a guess
    float          m_speed;                                            // +0x04  of the two surfaces towards each other
    float          m_strength;                                         // +0x08  from 0 to 1
    MaterialId     m_material;                                         // +0x0c
    MaterialId     m_otherMaterial;                                    // +0x10
    int            m_unknown14;                                        // +0x14
    Vec3           m_normal;                                           // +0x18
    Vec3           m_position;                                         // +0x24
    bool           m_isUsed;                                           // +0x30
};
}

// INLINE: 00610af0 ??A?$Array@UContact@Havok@@@@QAEAAUContact@Havok@@H@Z
// INLINE: 00610b00 ?GetSize@?$Array@UContact@Havok@@@@QBEHXZ
// INSTANTIATE: template class Array<Havok::Contact>;
