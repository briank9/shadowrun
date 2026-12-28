// How much damage an attacker has done to an object lately. The names are ours.
#pragma once

#include "ObjectHandle.h"
#include "PlayerIdentifier.h"

namespace Adept { class Entity; }

struct DamageNote
{
    // INLINE: 008dbbe0 ??0DamageNote@@QAE@ABU0@@Z
    DamageNote(const DamageNote& other)
        : m_amount(other.m_amount), m_player(other.m_player), m_attacker(other.m_attacker), m_unknown5C(other.m_unknown5C),
          m_unknown5D(other.m_unknown5D), m_time(other.m_time)
    {
    }

    // Whether the object that did it is still there.
    // INLINE: 008dbf80 ?HasAttacker@DamageNote@@QBE_NXZ
    bool HasAttacker() const { return m_attacker.LookUp() != 0; }
    // INLINE: 008dbf40 ?GetPlayer@DamageNote@@QBE?AVPlayerIdentifier@Adept@@XZ
    Adept::PlayerIdentifier GetPlayer() const { return m_player; }

    float                       m_amount;                              // +0x00  gets less with the time
    Adept::PlayerIdentifier     m_player;                              // +0x08
    ObjectHandle<Adept::Entity> m_attacker;                            // +0x58
    bool                        m_unknown5C;                           // +0x5c  no credit for this one
    bool                        m_unknown5D;                           // +0x5d
    double                      m_time;                                // +0x60
};
