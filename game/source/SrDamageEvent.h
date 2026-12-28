// What is known about one hit on a character. The name and those of the members are ours.
#pragma once

#include "PlayerIdentifier.h"

namespace sr
{
class Biped;

struct DamageEvent
{
    DamageEvent(Adept::PlayerIdentifier player, float amount, Biped* attacker, bool isCarrier, Adept::PlayerIdentifier owner, int kind);

    float                   m_amount;                                  // +0x00
    Adept::PlayerIdentifier m_player;                                  // +0x08  who did it
    Adept::PlayerIdentifier m_owner;                                   // +0x58  whom the attacker belongs to, when he was made by magic
    bool                    m_unknownA8;                               // +0xa8  the money for it was paid
    bool                    m_hasAttacker;                             // +0xa9
    bool                    m_isCarrier;                               // +0xaa  the character had the artifact
    short                   m_attackerIndex;                           // +0xac  of its handle, -1: none
    int                     m_kind;                                    // +0xb0  see HitData

};
}
