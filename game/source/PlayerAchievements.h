// What a player has done for the achievements, and which of them he has.
#pragma once

#include "Achievements.h"
#include "LiveApi.h"
#include "ObfuscatedValue.h"

class SharedWString;
namespace Netlib
{
struct LocalUserIndex;
class UserStorageFile;
}

namespace sr
{
class humanPlayer;

// The maps that must be won for "Well Traveled". The names come from the texts of PrintReport.
enum AchievementMap
{
    kMapPowerstation,
    kMapLobby,
    kMapNerveCenter,
    kMapMaelstrom,
    kMapDigsite,
    kMapTemple,
    kMapFavela,
    kMapPoco,
    kMapPinnacle,
    kNumAchievementMaps
};

// The races that must win for "Well Rounded".
enum AchievementRace
{
    kRaceWinsHuman,
    kRaceWinsTroll,
    kRaceWinsElf,
    kRaceWinsDwarf,
    kNumAchievementRaces
};

// The name comes from the matched files, the names of the members are ours.
class PlayerAchievements
{
public:
    // What CountEvent counts. The names say which achievement it is for.
    enum Event
    {
        kEventChapter1          = 0,
        kEventChapter2          = 1,
        kEventChapter3          = 2,
        kEventChapter4          = 3,
        kEventChapter5          = 4,
        kEventChapter6          = 5,
        kEventSniperBlocks      = 6,
        kEventHealer            = 7,                                   // all of it at once
        kEventMasterNinja       = 8,
        kEventKill              = 9,
        kEventDeath             = 10,
        kEventNoGodlike         = 11,                                  // no longer possible in this round
        kEventHeavySmoker       = 12,
        kEventElfBane           = 13,
        kEventDwarfScourge      = 14,
        kEventTrollHammer       = 15,
        kEventSummoner          = 16,
        kEventTeleporter        = 17,
        kEventBlowhard          = 18,
        kEventMasterGardener    = 19,
        kEventResurrection      = 20,
        kEventTargetLock        = 21,
        kEventStreetSamurai     = 22,
        kEventPopgun            = 23,
        kEventLeadHose          = 24,
        kEventTatterTatter      = 25,
        kEventSniper            = 26,
        kEventShotty            = 27,
        kEventMasterBlaster     = 28,
        kEventSpecialDelivery   = 29,
        kEventShadowrunFever    = 30,
        kEventZombieScores      = 31,
        kEventThatWasClose      = 32,
        kEventYourComingWithMe  = 33,
        kEventMineIsSuperior    = 34,
        kEventBrother           = 35
    };

    PlayerAchievements(humanPlayer* player);
    ~PlayerAchievements();

    void Update();
    void CountEvent(int event);
    void OnRoundEnd();
    void OnMatchEnd();
    void RestoreAll();                                                 // 0x00976670
    void PrintReport(SharedWString& report);

private:
    friend class humanPlayer;
    // The numbers that stand in the profile.
    struct Counters
    {
        struct MapWins
        {
            MapWins() { memset(m_values, 0, sizeof(m_values)); }
            unsigned short m_values[kNumAchievementMaps];
        };
        struct RaceWins
        {
            RaceWins() { memset(m_values, 0, sizeof(m_values)); }
            unsigned short m_values[kNumAchievementRaces];
        };

        Counters() {}

        Achievements::Goals m_achievements;                            // +0x00
        MapWins             m_mapWins;                                 // +0x64
        RaceWins            m_raceWins;                                // +0x76
    };
    enum { kFileVersion = 0x1010, kFileSize = 158, kMaxCount = 65000, kNotInThisRound = 0xffff };
    enum { kProfileFile = 2 };                                         // the number of the file at LIVE
    enum AwardState { kAwardsUnread = 0, kAwardsReady = 3, kAwardsWritten = 4 };

    // Counts on to a limit.
    static __forceinline void Increase(unsigned short& count)
    {
        if (count < kMaxCount)
            count = count + 1;
        else
            count = kMaxCount;
    }

    // Takes back what was counted since the last time in the profile, but not for the training.
    void Restore(bool keeps);
    const Netlib::LocalUserIndex& GetUserIndex() const;
    void CountMatchByRace(bool hasWon);
    void CountMapWin();
    void CountTrainingChapter();

    void ReadFromProfile(Netlib::UserStorageFile& file);
    void WriteToProfile(Netlib::UserStorageFile& file);
    void SyncWithProfile();

    void ReadUnlocked();
    // The exe calls it.
    __declspec(noinline) bool IsUnlocked(int achievement);
    void Unlock(int achievement);
    void CheckGoals();
    void WriteAwards();

    Counters                                 m_counters;               // +0x000
    Counters                                 m_saved;                  // +0x07e  as they are in the profile
    bool                                     m_unknownFC;              // +0x0fc  one step closer to "That Was Close" when the round is won
    float                                    m_deliveryTime;           // +0x100
    float                                    m_unknown104;             // +0x104
    int                                      m_numDeliveries;          // +0x108  in one second
    int                                      m_numResurrections;       // +0x10c  in five seconds
    float                                    m_resurrectionTime;       // +0x110
    bool                                     m_isGodlike;              // +0x114
    int                                      m_healedBefore;           // +0x118  at the end of the last round; a guess
    bool                                     m_isUnstoppable;          // +0x11c
    humanPlayer*                             m_player;                 // +0x120
    Generic::ObfuscatedTypeOf<int>           m_numAwards;              // +0x124  that LIVE does not know yet
    int                                      m_awardState;             // +0x130
    Generic::ObfuscatedTypeOf<unsigned long> m_isUnlocked[kNumAchievements];   // +0x134
    bool                                     m_needsSave;              // +0x38c
    bool                                     m_isLoaded;               // +0x38d
    bool                                     m_isUnlockedRead;         // +0x38e
    double                                   m_awardTime;              // +0x390
    Generic::ObfuscatedTypeOf<unsigned long> m_awardUsers[kNumAchievements];   // +0x398
    Generic::ObfuscatedTypeOf<unsigned long> m_awards[kNumAchievements];       // +0x5f0
    LiveRequest                              m_request;                // +0x848
    char                                     m_unknown864[0x414];      // +0x864  total size is 0xc78
};
}
