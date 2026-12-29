// How much damage an attacker has done to an object lately. The names are ours.
#pragma once

#include "ObjectHandle.h"
#include "PlayerIdentifier.h"

namespace Adept { class Entity; }

struct DamageNote
{
    DamageNote(double time, Adept::PlayerIdentifier player, float amount, const Adept::Entity* attacker, bool unknown5C, bool unknown5D)
        : m_attacker(0), m_time(time)
    {
        m_player.SetNumber(player);
        m_amount = amount;
        m_attacker = attacker;
        m_unknown5C = unknown5C;
        m_unknown5D = unknown5D;
    }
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

    // INLINE: 008dae20 ?GetUnknown5C@DamageNote@@QBE_NXZ
    bool GetUnknown5C() const { return m_unknown5C; }
    // INLINE: 008dae30 ?GetUnknown5D@DamageNote@@QBE_NXZ
    bool GetUnknown5D() const { return m_unknown5D; }
    // INLINE: 008dae40 ?GetTime@DamageNote@@QBENXZ
    double GetTime() const { return m_time; }
    // INLINE: 008dad70 ??YDamageNote@@QAEAAU0@M@Z
    DamageNote& operator+=(float amount)
    {
        m_amount = m_amount + amount;
        return *this;
    }
    // For the sorting.
    // INLINE: 008dada0 ??MDamageNote@@QBE_NABU0@@Z
    bool operator<(const DamageNote& other) const { return m_amount < other.m_amount; }
    // Lets the damage be forgotten slowly. True when nothing is left.
    // INLINE: 008dadd0 ?Decay@DamageNote@@QAE_NMM@Z
    bool Decay(float deltaTime, float rate)
    {
        m_amount -= deltaTime * rate;
        return m_amount <= 0.0f;
    }
    // Whether it is about the same attacker, who has done it in the same way.
    bool IsFrom(const Adept::PlayerIdentifier player, const Adept::Entity* attacker, bool unknown5C, bool unknown5D) const
    {
        return m_player == player && attacker == m_attacker.LookUp() && m_unknown5C == unknown5C && m_unknown5D == unknown5D;
    }

    float                       m_amount;                              // +0x00  gets less with the time
    Adept::PlayerIdentifier     m_player;                              // +0x08
    ObjectHandle<Adept::Entity> m_attacker;                            // +0x58
    bool                        m_unknown5C;                           // +0x5c  no credit for this one
    bool                        m_unknown5D;                           // +0x5d
    double                      m_time;                                // +0x60
};
