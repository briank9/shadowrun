// A shot or a strike of a weapon, as the machines tell each other about it. The names are ours.
#pragma once

#include "GameMath.h"
#include "MaterialId.h"
#include "NetTime.h"
#include "ObjectHandle.h"

namespace Havok { class Collidable; }

namespace sr
{
struct WeaponUse
{
    // A time that is not set.
    struct UnsetTime
    {
        UnsetTime() : m_low(0), m_high(0x80000000) {}

        const Netlib::NetTime& Get() const { return (const Netlib::NetTime&)*this; }

        unsigned m_low;                                                // +0x00
        unsigned m_high;                                               // +0x04
    };
    enum { kNoBone = 0xff };

    WeaponUse();                                                       // 0x00889770
    WeaponUse& operator=(const WeaponUse& other);                      // 0x00888d40

    bool                            m_hasPlace;                        // +0x00  m_place is where the shot goes, whatever the spread is
    bool                            m_isFromEye;                       // +0x01  the shot starts at m_start and not at the muzzle
    bool                            m_isStrike;                        // +0x02
    bool                            m_unknown03;                       // +0x03
    bool                            m_unknown04;                       // +0x04
    unsigned char                   m_bone;                            // +0x05  the part of a character that it hits
    bool                            m_isClose;                         // +0x06  what it hits is nearer than a meter
    bool                            m_isAimAssisted;                   // +0x07
    int                             m_strike;                          // +0x08  the number of the strike in its row
    ObjectHandle<Havok::Collidable> m_target;                          // +0x0c
    MaterialId                      m_material;                        // +0x10  of what it hits
    Vec3                            m_place;                           // +0x14  as seen from the part of the target, if there is one
    Vec3                            m_start;                           // +0x20  as seen from the place of the character
    int                             m_unknown2C;                       // +0x2c
    UnsetTime                       m_time;                            // +0x30
};
}
