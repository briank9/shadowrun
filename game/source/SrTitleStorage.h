// The settings of the game that LIVE can change at any time: the file "titlefile0.dat". Only what the files here use; the class name is that
// of the exe, the other names are ours.
#pragma once

namespace sr
{
class BotNameList
{
public:
    int           m_unknown00;                                         // +0x00
    unsigned long m_searchPhaseTime;                                   // +0x04  milliseconds for each phase of the search for a match

    int GetCount() const;                                              // 0x007bfcb0
    const wchar_t* GetAt(int i) const;                                 // 0x007bfcd0
    int GetBotLevel(int skill) const;                                  // 0x007bfce0  the level of the bots for players of this skill
};

class srTitleStorage
{
public:
    srTitleStorage();                                                  // 0x007c0470
    ~srTitleStorage();                                                 // 0x007c04d0

    // Asks once in a second, and an hour after everything was there again.
    void Update();                                                     // 0x007c00a0

    char        m_unknown00[0x14c];                                    // +0x00
    BotNameList m_botNames;                                            // +0x14c
    char        m_unknown154[0x44];                                    // +0x154
};
extern srTitleStorage* g_titleStorage;                                 // 0x01957a1c
}
