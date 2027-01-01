// The statistics of a match, as the screen of the menus gets them. The names are ours, for most values nothing is known but the type.
#pragma once

#include <vector>
#include "MenuData.h"
#include "PlayerIdentifier.h"
#include "SharedWString.h"

namespace sr
{
// A player.
struct ScoreboardLine
{
    enum { kNumCounters = 16 };

    // INLINE: 00415380 ??0ScoreboardLine@sr@@QAE@XZ
    ScoreboardLine()
    {
        m_player.Clear();
        m_player.m_text[0] = 0;
    }
    ScoreboardLine(const Adept::PlayerIdentifier& player);             // 0x00714640

    Adept::PlayerIdentifier m_player;                                  // +0x000
    Netlib::UserIdentifier  m_user;                                    // +0x050
    bool                    m_isBot;                                   // +0x0a0
    SharedWString           m_name;                                    // +0x0a4
    int                     m_unknownA8;                               // +0x0a8
    int                     m_team;                                    // +0x0ac
    bool                    m_isActive;                                // +0x0b0  something came from him within the last second
    int                     m_counters[kNumCounters];                  // +0x0b4
    int                     m_unknownF4;                               // +0x0f4
    int                     m_unknownF8;                               // +0x0f8
    float                   m_unknownFC;                               // +0x0fc
    int                     m_unknown100;                              // +0x100
    int                     m_accuracy;                                // +0x104  hits by shots, in percent
    int                     m_numShots;                                // +0x108  a guess, like the next one
    int                     m_numHits;                                 // +0x10c
    float                   m_unknown110;                              // +0x110
    int                     m_unknown114;                              // +0x114
    float                   m_unknown118;                              // +0x118
    int                     m_unknown11C;                              // +0x11c
    int                     m_unknown120;                              // +0x120
    float                   m_unknown124;                              // +0x124
    int                     m_unknown128;                              // +0x128
    int                     m_unknown12C;                              // +0x12c
    int                     m_unknown130;                              // +0x130
    float                   m_unknown134;                              // +0x134
    int                     m_unknown138;                              // +0x138
    int                     m_unknown13C;                              // +0x13c
    int                     m_unknown140;                              // +0x140
    float                   m_unknown144;                              // +0x144
    bool                    m_unknown148;                              // +0x148
    bool                    m_isLocal;                                 // +0x149
    bool                    m_unknown14A;                              // +0x14a
    bool                    m_unknown14B;                              // +0x14b
    bool                    m_isMissing;                               // +0x14c  he is in the match, but has no character yet
};

typedef std::vector<ScoreboardLine> ScoreboardLines;

struct Scoreboard : public MenuData
{
    enum { kNumTeams = 2 };

    struct Team
    {
        SharedWString m_name;                                          // +0x00  a guess
        int           m_unknown04;                                     // +0x04
    };

    // INLINE: 00423e90 ??0Scoreboard@sr@@QAE@XZ
    Scoreboard() : MenuData(kScoreboard) { m_unknown04 = false; }

    bool            m_unknown04;                                       // +0x04
    ScoreboardLines m_lines[kNumTeams];                                // +0x08
    Team            m_teams[kNumTeams];                                // +0x28
};
}
