// What the menu screens ask the game for: each screen has a record, writes its kind into it and has it filled. All names
// here are ours, also those of the fields.
#pragma once

#include "Array.h"
#include "Bitstream.h"
#include "ControllerProfile.h"
#include "GamePreferences.h"
#include "LocalUser.h"
#include "ResourceId.h"

namespace sr
{
struct Scoreboard;
class srGameTypeMasterEntry;

// How long the texts of a line may be.
enum { kMenuTextSize = 0x104 };

// What all the records begin with.
struct MenuData
{
    enum Kind
    {
        kScoreboard = 0, kMaps = 1, kFoundMatches = 2, kMenuTexts = 3, kTeamNames = 4, kRaces = 5, kMatchPlayers = 6, kExcludedMaps = 7,
        kMatchMaps = 8, kControls = 9, kUnknown1B8 = 10, kMatchSizes = 11, kPartyMembers = 12, kSound = 13, kVideo = 14, kPrivateMatch = 15
    };

    MenuData(Kind kind) : m_kind(kind) {}

    int m_kind;                                                        // +0x00
};

// A line of a list with its text.
struct MenuLine
{
    wchar_t m_text[kMenuTextSize];                                     // +0x000
    char    m_unknown208[0x418 - 0x208];                               // +0x208
};

// The texts for a line of the lobby.
struct MatchPlayerLine
{
    wchar_t m_name[kMenuTextSize];                                     // +0x000
    wchar_t m_raceName[kMenuTextSize];                                 // +0x208
    wchar_t m_readyText[kMenuTextSize];                                // +0x410
    char    m_unknown618[0x1a70 - 0x618];                              // +0x618
};

// The players of both teams, bots included.
struct MatchPlayerList : public MenuData
{
    enum { kNumTeams = 2, kMaxPlayers = 16 };

    // INLINE: 00412740 ??0MatchPlayerList@sr@@QAE@XZ
    MatchPlayerList() : MenuData(kMatchPlayers)
    {
        for (int team = 0; team < kNumTeams; ++team)
        {
            for (int i = 0; i < kMaxPlayers; ++i)
                m_localIndices[team][i] = Netlib::LocalUserIndex::kNobody;
        }
    }

    // The team has no players any more.
    // INLINE: 0074a1b0 ?ClearTeam@MatchPlayerList@sr@@QAEXH@Z
    void ClearTeam(int team) { m_numPlayers[team] = 0; }
    // INLINE: 0074a1c0 ?GetNumPlayers@MatchPlayerList@sr@@QBEHH@Z
    int GetNumPlayers(int team) const { return m_numPlayers[team]; }
    // The players of the team who are no bots.
    // INLINE: 0074a1d0 ?CountPeople@MatchPlayerList@sr@@QBEHH@Z
    int CountPeople(int team) const
    {
        int numPeople = 0;
        for (int i = 0; i < m_numPlayers[team]; ++i)
        {
            if (!m_isBot[team][i])
                ++numPeople;
        }
        return numPeople;
    }
    // The bots of the team.
    // INLINE: 0074a210 ?CountBots@MatchPlayerList@sr@@QBEHH@Z
    int CountBots(int team) const
    {
        int numBots = 0;
        for (int i = 0; i < m_numPlayers[team]; ++i)
        {
            if (m_isBot[team][i])
                ++numBots;
        }
        return numBots;
    }

    int              m_numPlayers[kNumTeams];                          // +0x00004
    MatchPlayerLine  m_lines[kNumTeams][kMaxPlayers];                  // +0x0000c
    int              m_races[kNumTeams][kMaxPlayers];                  // +0x34e0c
    bool             m_unknown34E8C[kNumTeams][kMaxPlayers];           // +0x34e8c
    bool             m_unknown34EAC[kNumTeams][kMaxPlayers];           // +0x34eac  always false
    bool             m_isReady[kNumTeams][kMaxPlayers];                // +0x34ecc
    Netlib::LocalUserIndex m_localIndices[kNumTeams][kMaxPlayers];     // +0x34eec
    bool             m_isUsed[kNumTeams][kMaxPlayers];                 // +0x34f6c
    bool             m_isBot[kNumTeams][kMaxPlayers];                  // +0x34f8c
    unsigned __int64 m_ids[kNumTeams][kMaxPlayers];                    // +0x34fb0
};

// The names of the teams.
struct TeamNameList : public MenuData
{
    // INLINE: 00409520 ??0TeamNameList@sr@@QAE@XZ
    TeamNameList() : MenuData(kTeamNames) {}

    MenuLine m_lines[2];                                               // +0x004
    int      m_numTeams;                                               // +0x834
};

// The races that a player can choose.
struct RaceList : public MenuData
{
    // INLINE: 00409530 ??0RaceList@sr@@QAE@XZ
    RaceList() : MenuData(kRaces) {}

    MenuLine m_lines[50];                                              // +0x0004
    int      m_races[50];                                              // +0xccb4
    int      m_numRaces;                                               // +0xcd7c
};

// Two lists of texts from the data of the menus, and what is chosen for the bots of both teams.
struct MenuTextLists : public MenuData
{
    enum { kNumFirstTexts = 10, kNumTeams = 2 };

    // INLINE: 004126c0 ??0MenuTextLists@sr@@QAE@XZ
    MenuTextLists() : MenuData(kMenuTexts)
    {
        for (int team = 0; team < kNumTeams; ++team)
            m_numBots[team] = 10;
        for (int team = 0; team < kNumTeams; ++team)
            m_botSkills[team] = 6;
        m_isInMatch = false;
    }

    unsigned m_numBots[kNumTeams];                                     // +0x00004
    int      m_botSkills[kNumTeams];                                   // +0x0000c
    int      m_botRaces[kNumTeams];                                    // +0x00014
    MenuLine m_firstLines[50];                                         // +0x0001c
    MenuLine m_secondLines[50];                                        // +0x0cccc
    wchar_t  m_numBotsTexts[kNumTeams][kMenuTextSize];                 // +0x1997c  one of the first texts for each team
    int      m_numFirstLines;                                          // +0x19d8c
    int      m_numSecondLines;                                         // +0x19d90
    bool     m_isInMatch;                                              // +0x19d94  the choices are filled in
};

// The players of the party.
struct PartyMemberList : public MenuData
{
    enum { kMaxMembers = 16 };

    // INLINE: 00409590 ??0PartyMemberList@sr@@QAE@XZ
    PartyMemberList() : MenuData(kPartyMembers) {}

    struct Line
    {
        wchar_t m_name[kMenuTextSize];                                 // +0x000
        char    m_unknown208[0x414 - 0x208];                           // +0x208
        int     m_isUsed;                                              // +0x414
    };

    Line                   m_lines[kMaxMembers];                       // +0x0004
    int                    m_numMembers;                               // +0x4184
    bool                   m_isLeader;                                 // +0x4188  the player of this machine leads the party
    bool                   m_isMemberLeader[kMaxMembers];              // +0x4189
    char                   m_unknown4199[0x43a8 - 0x4199];             // +0x4199
    Netlib::UserIdentifier m_users[kMaxMembers];                       // +0x43a8
    bool                   m_isActive[kMaxMembers];                    // +0x48a8  something came from him within the last second
};

// The maps that the player does not want to play.
struct ExcludedMapsData : public MenuData
{
    // INLINE: 00412810 ??0ExcludedMapsData@sr@@QAE@XZ
    ExcludedMapsData() : MenuData(kExcludedMaps), m_user(Netlib::LocalUserIndex::kNobody) {}

    Netlib::LocalUserIndex    m_user;                                  // +0x04
    PCNetwork::MapPreferences m_maps;                                  // +0x08
};

// The maps for a match.
struct MatchMapList : public MenuData
{
    enum { kMaxMaps = 100 };

    // INLINE: 00409540 ??0MatchMapList@sr@@QAE@XZ
    MatchMapList() : MenuData(kMatchMaps) {}

    srGameTypeMasterEntry* m_maps[kMaxMaps];                           // +0x004
    int                    m_numMaps;                                  // +0x194
};

// A value of the program whose meaning is not known.
struct Unknown1B8Data : public MenuData
{
    Unknown1B8Data() : MenuData(kUnknown1B8) {}

    int m_unknown04;                                                   // +0x04
    int m_value;                                                       // +0x08
};

// How large the matches may be that the players look for.
struct MatchSizesData : public MenuData
{
    // INLINE: 00409570 ??0MatchSizesData@sr@@QAE@XZ
    MatchSizesData() : MenuData(kMatchSizes) {}

    PCNetwork::SizePreferences m_sizes[Netlib::LocalUserIndex::kNumUsers];   // +0x04
};

// The page for the sound, one value for each player of this machine.
struct SoundPage : public MenuData
{
    enum { kNumUsers = Netlib::LocalUserIndex::kNumUsers, kDefaultVolume = 8 };

    // INLINE: 00409550 ??0SoundPage@sr@@QAE@XZ
    SoundPage() : MenuData(kSound) {}

    int m_effects[kNumUsers];                                          // +0x04
    int m_music[kNumUsers];                                            // +0x14
    int m_announcer[kNumUsers];                                        // +0x24
    int m_situation[kNumUsers];                                        // +0x34
    int m_combat[kNumUsers];                                           // +0x44
};

// The page for the picture.
struct VideoPage : public MenuData
{
    // INLINE: 00409560 ??0VideoPage@sr@@QAE@XZ
    VideoPage() : MenuData(kVideo) {}

    float    m_gamma;                                                  // +0x04
    unsigned m_width;                                                  // +0x08
    unsigned m_height;                                                 // +0x0c
    bool     m_isFullScreen;                                           // +0x10
    int      m_unknown14;                                              // +0x14  always 8
    bool     m_hasDetailedModels;                                      // +0x18
    bool     m_hasLargeTextures;                                       // +0x19
    bool     m_hasGoodShaders;                                         // +0x1a
    bool     m_hasShadows;                                             // +0x1b
    bool     m_waitsForScreen;                                         // +0x1c
    int      m_numSamples;                                             // +0x20
    int      m_unknown24;                                              // +0x24  VideoSettings::m_unknown28
};

// The page for a private match.
struct PrivateMatchPage : public MenuData
{
    enum { kDefaultSize = 16 };

    // INLINE: 004095d0 ??0PrivateMatchPage@sr@@QAE@XZ
    PrivateMatchPage() : MenuData(kPrivateMatch) {}

    int  m_size;                                                       // +0x04
    bool m_hasHandicap;                                                // +0x08
    bool m_unknown09;                                                  // +0x09
    bool m_usesMatchPreferences;                                       // +0x0a
};

// The page for the controls, one value for each player of this machine.
struct ControlPage : public MenuData
{
    enum { kNumUsers = Netlib::LocalUserIndex::kNumUsers };

    // INLINE: 00415400 ??0ControlPage@sr@@QAE@XZ
    ControlPage() : MenuData(kControls) {}
    // INLINE: 00413080 ??1ControlPage@sr@@QAE@XZ

    int                  m_stickUpDownInOtherView[kNumUsers];          // +0x04
    int                  m_stickUpDown[kNumUsers];                     // +0x14
    int                  m_stickLeftRight[kNumUsers];                  // +0x24
    int                  m_stickSensitivityX[kNumUsers];               // +0x34
    int                  m_stickSensitivityY[kNumUsers];               // +0x44
    int                  m_mouseSensitivityX[kNumUsers];               // +0x54
    int                  m_mouseSensitivityY[kNumUsers];               // +0x64
    int                  m_mouseUpDownInOtherView[kNumUsers];          // +0x74
    int                  m_mouseUpDown[kNumUsers];                     // +0x84
    int                  m_mouseLeftRight[kNumUsers];                  // +0x94
    Array<ButtonCommand> m_controllerButtons[kNumUsers];               // +0xa4
    Array<ButtonCommand> m_keyboardButtons[kNumUsers];                 // +0xc4
    int                  m_stickLayout[kNumUsers];                     // +0xe4
    int                  m_buttonLayout[kNumUsers];                    // +0xf4
    bool                 m_usesMouse[kNumUsers];                       // +0x104
    bool                 m_smoothsMouse[kNumUsers];                    // +0x108
    bool                 m_usesVibration[kNumUsers];                   // +0x10c
    bool                 m_togglesCrouch[kNumUsers];                   // +0x110
};

void SetSoundDefaults(SoundPage* page);                                // 0x0074a250
void GetVideoPage(VideoPage& page);                                    // 0x0074a2a0
void SetPrivateMatchDefaults(PrivateMatchPage* page);                  // 0x0074a310
void ListTeamNames(TeamNameList* list);                                // 0x0074a3b0
void GetSoundPage(SoundPage* page);                                    // 0x0074a440
void GetPrivateMatchPage(PrivateMatchPage* page);                      // 0x0074a4c0
void ListMatchPlayers(MatchPlayerList* list);                          // 0x0074a570
void ListMenuTexts(MenuTextLists* lists);                              // 0x0074aa10
void ListRaces(RaceList* list);                                        // 0x0074ac90
void ListPartyMembers(PartyMemberList* list);                          // 0x0074ad20
// Fills the record with what its kind asks for.
void FillMenuData(MenuData* data);                                     // 0x0074b160
void GetControlPage(ControlPage* page);                                // 0x0074b320
void SetControlDefaults(ControlPage* page);                            // 0x0074b650

// Adds the players who are in the match but on neither list.
void AddMissingPlayers(Scoreboard* scores);                            // 0x00716680
}
