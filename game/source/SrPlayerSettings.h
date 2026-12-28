// The settings of the players at this machine. Only what the game types use.
#pragma once

#include "LocalUser.h"

namespace sr
{
struct PlayerProfile
{
    char m_unknown00[0x104];                                           // +0x00
    bool m_unknown104;                                                 // +0x104  he wants the handicap, a guess
};

class PlayerProfiles
{
public:
    // Makes a new one when another person has signed in.
    PlayerProfile* GetProfile(const Netlib::LocalUserIndex& number);                      // 0x00737990
};
extern PlayerProfiles g_playerProfiles;                                // 0x01953dcc
}
