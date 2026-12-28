// The settings of the players at this machine. Only what the script actions use.
#pragma once

namespace sr
{
// The names are guesses. The four numbers here are switches; what they switch is not known.
struct PlayerProfile
{
    int GetUnknown18() const { return m_unknown18; }
    int GetUnknown1C() const { return m_unknown1C; }
    int GetUnknown20() const { return m_unknown20; }
    int GetUnknown24() const { return m_unknown24; }

    char m_unknown00[0x18];                                            // +0x00
    int  m_unknown18;                                                  // +0x18
    int  m_unknown1C;                                                  // +0x1c
    int  m_unknown20;                                                  // +0x20
    int  m_unknown24;                                                  // +0x24
};

class PlayerProfiles
{
public:
    // Makes a new one when another person has signed in.
    PlayerProfile* GetProfile(const int& number);                      // 0x00737990
    // These apply the settings when they have changed.
    void SetUnknown18(const int& number, int value);                   // 0x00737c90
    void SetUnknown1C(const int& number, int value);                   // 0x00736e90
    void SetUnknown20(const int& number, int value);                   // 0x00736ec0
    void SetUnknown24(const int& number, int value);                   // 0x00736ef0
};
extern PlayerProfiles g_playerProfiles;                                // 0x01953dcc
}
