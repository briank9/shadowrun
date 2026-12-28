// The rules of a match of Shadowrun. Only what the AI and the achievements use; the class comes when its file is built.
#pragma once

#include "GaiaGameType.h"
#include "TeamId.h"

namespace sr
{
class srGameType : public gaia::gaiaGameType
{
public:
    // Whether it is the character of the player at this computer; for others it returns a setting. The name is a guess.
    bool IsOwnCharacter(Adept::Entity* character);                     // 0x007556d0

    char   m_unknown150[0x178];                                        // +0x150
    TeamId m_unknown2C8;                                               // +0x2c8  the team that has won the round
};
}
