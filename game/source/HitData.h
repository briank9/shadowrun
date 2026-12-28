// What an object learns about a hit that it gets.
#pragma once

#include "GameMath.h"
#include "ResourceId.h"

namespace sr { class Object; }

struct HitData
{
    HitData();

    ResourceId  m_effect1;                                             // +0x00  see MaterialDamage
    ResourceId  m_effect2;                                             // +0x08
    Vec3        m_point;                                               // +0x10
    Vec3        m_direction;                                           // +0x1c
    float       m_damage;                                              // +0x28
    int         m_kind;                                                // +0x2c  the numbers are not known, 0x11: from a script
    sr::Object* m_attacker;                                            // +0x30
    float       m_unknown34;                                           // +0x34
    float       m_unknown38;                                           // +0x38
    unsigned    m_part;                                                // +0x3c  the number of the part in the material that was hit
    bool        m_unknown40;                                           // +0x40
    bool        m_unknown41;                                           // +0x41
    bool        m_unknown42;                                           // +0x42
    bool        m_unknown43;                                           // +0x43
    float       m_unknown44;                                           // +0x44
    int         m_mode;                                                // +0x48  see Damage::ApplyToObject
    float       m_unknown4C;                                           // +0x4c
};
