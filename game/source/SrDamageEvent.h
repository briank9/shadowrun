// What is known about one hit. Only what the game types use; the name and those of the members are ours.
#pragma once

#include "PlayerIdentifier.h"

namespace sr
{
struct DamageEvent
{
    float                   m_amount;                                  // +0x00
    Adept::PlayerIdentifier m_player;                                  // +0x08  who did it
    char                    m_unknown58[0x50];                         // +0x58
    bool                    m_unknownA8;                               // +0xa8  the money for it was paid
    bool                    m_unknownA9;                               // +0xa9
};
}
