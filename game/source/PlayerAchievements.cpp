// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PlayerAchievements.cpp - the name is ours, the exe does not give the original one away.
// What a player has done for the achievements. The functions are at 0x00976610-0x00978688 in the exe.
// Not here: PrintReport (0x00977c90), a text for the developers with all counters: the exe keeps the pointer to the text over the calls,
// which only a promise about Format gives that is not allowed here. 0x00976610-0x00976638 (functions of Netlib::UserManager) and
// 0x00976670 (copies the saved counters over the others) do not come out of this file.
#include <string.h>
#include "PlayerAchievements.h"
#include "AdeptGameTypeRounds.h"
#include "GameClock.h"
#include "GameConnection.h"
#include "GameSession.h"
#include "NetLock.h"
#include "SharedWString.h"
#include "SrApplicationCalls.h"
#include "SrBiped.h"
#include "SrGameType.h"
#include "SrPlayer.h"
#include "Team.h"
#include "UserManager.h"
#include "UserStorage.h"

#pragma intrinsic(memset, memcpy)

// An achievement for a user on this machine.
struct LiveAward
{
    unsigned long m_user;
    unsigned long m_achievement;
};
struct LiveAchievement
{
    enum { kIsUnlocked = 0x20000 };

    int           m_number;                                            // +0x00  from 1
    int           m_unknown04[7];                                      // +0x04
    unsigned long m_flags;                                             // +0x20
};
extern "C"
{
unsigned long __stdcall XUserWriteAchievements(int count, const LiveAward* awards, LiveRequest* request);   // 5278
unsigned long __stdcall XGetOverlappedResult(LiveRequest* request, unsigned long* result, int waits);       // 1083
}

// Nothing in the exe writes to it. The name is ours.
int g_areAchievementsEnabled = 1;                                      // 0x01106ab8

namespace sr
{
// The number of the player on this machine.
inline const Netlib::LocalUserIndex& PlayerAchievements::GetUserIndex() const
{
    return *(const Netlib::LocalUserIndex*)&m_player->GetNumber();
}

// The achievements up to the last one of the training stay as they are. Does nothing when keeps is true.
// FUNCTION: 00976690 ?Restore@PlayerAchievements@sr@@AAEX_N@Z
void PlayerAchievements::Restore(bool keeps)
{
    if (!keeps)
    {
        for (int i = 0; i < kNumAchievements; i++)
        {
            if (i > kAchievementChapter6)
                m_counters.m_achievements.m_values[i] = m_saved.m_achievements.m_values[i];
        }
    }
}

// FUNCTION: 009767a0 ??1PlayerAchievements@sr@@QAE@XZ
PlayerAchievements::~PlayerAchievements() {}

// FUNCTION: 00976ed0 ??0PlayerAchievements@sr@@QAE@PAVhumanPlayer@1@@Z
PlayerAchievements::PlayerAchievements(humanPlayer* player)
{
    m_player = player;
    m_unknownFC = false;
    m_numDeliveries = 0;
    m_deliveryTime = 0.0f;
    m_numResurrections = 0;
    m_resurrectionTime = 0.0f;
    m_unknown104 = 0.0f;
    m_numAwards.Set(0);
    m_awardState = kAwardsUnread;
    m_needsSave = false;
    m_isLoaded = false;
    m_isUnlockedRead = false;
    m_awardTime = 0.0;
    m_isGodlike = false;
    m_healedBefore = 0;
    m_isUnstoppable = false;
    for (int i = 0; i < kNumAchievements; i++)
        m_isUnlocked[i].Set(0);
    if (g_areAchievementsEnabled)
    {
        memset(&m_request, 0, sizeof(m_request));
        ReadUnlocked();
    }
}

// Counts a match for the race of the player. When each of the four races has won once more, "Well Rounded" is one step closer.
// FUNCTION: 00976840 ?CountMatchByRace@PlayerAchievements@sr@@AAEX_N@Z
void PlayerAchievements::CountMatchByRace(bool hasWon)
{
    enum { kHuman = 1, kDwarf = 2, kElf = 3, kTroll = 4 };
    unsigned short* counts = m_counters.m_achievements.m_values;
    unsigned short* wins = m_counters.m_raceWins.m_values;
    humanPlayer* player = m_player;
    int race = player->m_race;
    if (race == kHuman)
        Increase(counts[kAchievementHumanPlayer]);
    else if (race == kTroll)
        Increase(counts[kAchievementTrollPlayer]);
    else if (race == kDwarf)
        Increase(counts[kAchievementDwarfPlayer]);
    else if (race == kElf)
        Increase(counts[kAchievementElfPlayer]);
    if (hasWon)
    {
        race = player->m_race;
        if (race == kHuman)
        {
            if (wins[kRaceWinsHuman] < kMaxCount)
                wins[kRaceWinsHuman]++;
        }
        else if (race == kTroll)
        {
            if (wins[kRaceWinsTroll] < kMaxCount)
                wins[kRaceWinsTroll]++;
        }
        else if (race == kDwarf)
        {
            if (wins[kRaceWinsDwarf] < kMaxCount)
                wins[kRaceWinsDwarf]++;
        }
        else if (race == kElf)
        {
            if (wins[kRaceWinsElf] < kMaxCount)
                wins[kRaceWinsElf]++;
        }
        int numRaces = 0;
        if (wins[kRaceWinsHuman] > 0)
            numRaces = 1;
        if (wins[kRaceWinsTroll] > 0)
            numRaces++;
        if (wins[kRaceWinsElf] > 0)
            numRaces++;
        if (wins[kRaceWinsDwarf] > 0)
            numRaces++;
        if (numRaces == kNumAchievementRaces)
        {
            Increase(counts[kAchievementWellRounded]);
            wins[kRaceWinsHuman]--;
            wins[kRaceWinsTroll]--;
            wins[kRaceWinsElf]--;
            wins[kRaceWinsDwarf]--;
        }
    }
}

// Reads the counters from the file of the user at LIVE. With another version, or without a file, all of them are 0.
// FUNCTION: 00976990 ?ReadFromProfile@PlayerAchievements@sr@@AAEXAAVUserStorageFile@Netlib@@@Z
void PlayerAchievements::ReadFromProfile(Netlib::UserStorageFile& file)
{
    bool isRead = false;
    if (file.GetSize() > 0)
    {
        Netlib::Bitstream stream(file.GetSize(), 0, 0);
        memcpy(stream.m_data, file.GetData(), file.GetSize());
        stream.BeginRead();
        unsigned long version;
        stream.ReadBits(version, 32);
        if (version == kFileVersion)
        {
            for (int i = 0; i < kNumAchievements; i++)
                stream.ReadBits(m_saved.m_achievements.m_values[i], 16);
            if (!stream.IsBroken())
            {
                for (int i = 0; i < kNumAchievementMaps; i++)
                    stream.ReadBits(m_saved.m_mapWins.m_values[i], 16);
                if (!stream.IsBroken())
                {
                    for (int i = 0; i < kNumAchievementRaces; i++)
                        stream.ReadBits(m_saved.m_raceWins.m_values[i], 16);
                    isRead = true;
                    m_counters = m_saved;
                }
            }
        }
        stream.SetIdle();
    }
    if (!isRead)
    {
        memset(&m_counters, 0, sizeof(m_counters));
        m_needsSave = true;
    }
    m_isLoaded = true;
}

// Takes over from LIVE which achievements the player already has.
// FUNCTION: 00976af0 ?ReadUnlocked@PlayerAchievements@sr@@AAEXXZ
void PlayerAchievements::ReadUnlocked()
{
    if (g_areAchievementsEnabled)
    {
        Netlib::UserManager* users = Netlib::UserManager::s_instance;
        if (users->m_onlineUser.m_value < Netlib::LocalUserIndex::kNobody && m_awardState == kAwardsUnread && users->m_isReadingAchievements)
        {
            unsigned long num = users->m_numAchievements;
            const LiveAchievement* achievements = (const LiveAchievement*)users->m_achievements;
            m_isUnlockedRead = true;
            m_awardState = kAwardsReady;
            for (unsigned long i = 0; i < num; i++)
            {
                if (achievements[i].m_flags & LiveAchievement::kIsUnlocked)
                {
                    int achievement = achievements[i].m_number - 1;
                    m_isUnlocked[achievement].Set(1);
                    if (achievement == kAchievementShadowrunFever)
                        m_player->RequestPicture(1);
                }
            }
        }
    }
}

// Tells LIVE about the new achievements, waits for the answer and empties the list.
// FUNCTION: 00976ba0 ?WriteAwards@PlayerAchievements@sr@@AAEXXZ
void PlayerAchievements::WriteAwards()
{
    int num = m_numAwards.Get() >= kNumAchievements ? kNumAchievements : m_numAwards.Get();
    if (num == 0)
        return;
    if (!g_areAchievementsEnabled)
        return;
    if (!m_player->Vf13())
        return;
    if (m_awardState != kAwardsReady)
        return;
    void* event = CreateEventA(0, 0, 0, 0);
    m_awardTime = g_gameClock->GetExactTime();
    LiveRequest request;
    memset(&request, 0, sizeof(request));
    request.m_event = event;
    LiveAward awards[kNumAchievements];
    memset(awards, 0, sizeof(awards));
    for (int i = 0; i < num; i++)
    {
        awards[i].m_user = m_awardUsers[i].Get();
        awards[i].m_achievement = m_awards[i].Get();
    }
    XUserWriteAchievements(num, awards, &request);
    XGetOverlappedResult(&request, 0, 1);
    m_awardState = kAwardsWritten;
    m_numAwards.Set(0);
    Netlib::UserManager::s_instance->m_isReadingAchievements = false;
    CloseHandle(event);
}

// Notes a new achievement for WriteAwards.
// FUNCTION: 00976d30 ?Unlock@PlayerAchievements@sr@@AAEXH@Z
void PlayerAchievements::Unlock(int achievement)
{
    if (m_player->Vf13() && m_isLoaded && g_areAchievementsEnabled)
    {
        int num = m_numAwards.Get();
        m_awardUsers[num].Set(m_player->GetNumber());
        m_awards[num].Set(achievement + 1);
        m_numAwards.Set(num + 1);
        m_isUnlocked[achievement].Set(1);
        if (achievement == kAchievementShadowrunFever)
            Netlib::UserManager::s_instance->AwardPicture(GetUserIndex(), true);
    }
}

// Returns whether the protected number of the chosen achievement is 1; it lies in a buffer of the LIVE library (function 5020 of
// xlive.dll).
// FUNCTION: 00976e20 ?IsUnlocked@PlayerAchievements@sr@@AAE_NH@Z
bool PlayerAchievements::IsUnlocked(int achievement) { return m_isUnlocked[achievement].Get() == 1; }

// Counts a won match for its map. When all nine maps are won once more, "Well Traveled" is one step closer.
// FUNCTION: 009770a0 ?CountMapWin@PlayerAchievements@sr@@AAEXXZ
void PlayerAchievements::CountMapWin()
{
    if (g_gameType->IsTraining())
        return;
    unsigned short* wins = m_counters.m_mapWins.m_values;
    if (strstr(GetApplication()->m_mapName.GetText(), "lower_station"))
    {
        if (wins[kMapPowerstation] < kMaxCount)
            wins[kMapPowerstation]++;
    }
    else if (strstr(GetApplication()->m_mapName.GetText(), "lobby"))
    {
        if (wins[kMapLobby] < kMaxCount)
            wins[kMapLobby]++;
    }
    else if (strstr(GetApplication()->m_mapName.GetText(), "nerve_center"))
    {
        if (wins[kMapNerveCenter] < kMaxCount)
            wins[kMapNerveCenter]++;
    }
    else if (strstr(GetApplication()->m_mapName.GetText(), "maelstrom"))
    {
        if (wins[kMapMaelstrom] < kMaxCount)
            wins[kMapMaelstrom]++;
    }
    else if (strstr(GetApplication()->m_mapName.GetText(), "zigdig"))
    {
        if (wins[kMapDigsite] < kMaxCount)
            wins[kMapDigsite]++;
    }
    else if (strstr(GetApplication()->m_mapName.GetText(), "temple"))
    {
        if (wins[kMapTemple] < kMaxCount)
            wins[kMapTemple]++;
    }
    else if (strstr(GetApplication()->m_mapName.GetText(), "favela"))
    {
        if (wins[kMapFavela] < kMaxCount)
            wins[kMapFavela]++;
    }
    else if (strstr(GetApplication()->m_mapName.GetText(), "poco"))
    {
        if (wins[kMapPoco] < kMaxCount)
            wins[kMapPoco]++;
    }
    else if (strstr(GetApplication()->m_mapName.GetText(), "pinnacle"))
    {
        if (wins[kMapPinnacle] < kMaxCount)
            wins[kMapPinnacle]++;
    }
    int numMaps = 0;
    if (wins[kMapPowerstation] > 0)
        numMaps++;
    if (wins[kMapLobby] > 0)
        numMaps++;
    if (wins[kMapNerveCenter] > 0)
        numMaps++;
    if (wins[kMapMaelstrom] > 0)
        numMaps++;
    if (wins[kMapDigsite] > 0)
        numMaps++;
    if (wins[kMapTemple] > 0)
        numMaps++;
    if (wins[kMapFavela] > 0)
        numMaps++;
    if (wins[kMapPoco] > 0)
        numMaps++;
    if (wins[kMapPinnacle] > 0)
        numMaps++;
    if (numMaps == kNumAchievementMaps)
    {
        Increase(m_counters.m_achievements.m_values[kAchievementWellTraveled]);
        for (int i = 0; i < kNumAchievementMaps; i++)
            wins[i]--;
    }
}

// Counts a finished chapter of the training.
// FUNCTION: 00977330 ?CountTrainingChapter@PlayerAchievements@sr@@AAEXXZ
void PlayerAchievements::CountTrainingChapter()
{
    srApplication::Chapter* chapter;
    unsigned short* counts = m_counters.m_achievements.m_values;
    if (g_gameType->IsTraining() && (chapter = GetApplication()->m_chapter) != 0)
    {
        if (strstr(chapter->m_name.GetText(), "1_gameon"))
        {
            if (counts[kAchievementChapter1] < kMaxCount)
                counts[kAchievementChapter1]++;
        }
        else if (strstr(GetApplication()->m_chapter->m_name.GetText(), "2_gameon"))
        {
            if (counts[kAchievementChapter2] < kMaxCount)
                counts[kAchievementChapter2]++;
        }
        else if (strstr(GetApplication()->m_chapter->m_name.GetText(), "3_gameon"))
        {
            if (counts[kAchievementChapter3] < kMaxCount)
                counts[kAchievementChapter3]++;
        }
        else if (strstr(GetApplication()->m_chapter->m_name.GetText(), "4_gameon"))
        {
            if (counts[kAchievementChapter4] < kMaxCount)
                counts[kAchievementChapter4]++;
        }
        else if (strstr(GetApplication()->m_chapter->m_name.GetText(), "5_gameon"))
        {
            if (counts[kAchievementChapter5] < kMaxCount)
                counts[kAchievementChapter5]++;
        }
        else if (strstr(GetApplication()->m_chapter->m_name.GetText(), "6_gameon"))
        {
            if (counts[kAchievementChapter6] < kMaxCount)
                counts[kAchievementChapter6]++;
        }
    }
}

// Unlocks each achievement whose counter has reached its goal. Two players get "Shadowrun Fever" in any case: the others get it from
// somebody who has it.
// FUNCTION: 009774a0 ?CheckGoals@PlayerAchievements@sr@@AAEXXZ
void PlayerAchievements::CheckGoals()
{
    if (!m_isLoaded || !m_isUnlockedRead)
        return;
    Achievements* achievements = Achievements::s_instance;
    for (int i = 0; i < kNumAchievements; i++)
    {
        if (m_counters.m_achievements.m_values[i] >= achievements->GetGoal(i) && achievements->GetGoal(i) > 0)
        {
            if (!IsUnlocked(i))
                Unlock(i);
        }
        else if (i == kAchievementShadowrunFever)
        {
            if (m_isUnlocked[kAchievementShadowrunFever].Get() != 1)
            {
                humanPlayer* player = m_player;
                if (!(player->m_name != L"BulletBaitFasa") || !(player->m_name != L"mantis"))
                    Unlock(kAchievementShadowrunFever);
            }
        }
        else if (i == kAchievementGodlike && m_isGodlike)
            Unlock(i);
    }
    WriteAwards();
}

// Counts one of about 40 events that lead to achievements.
// FUNCTION: 00977580 ?CountEvent@PlayerAchievements@sr@@QAEXH@Z
void PlayerAchievements::CountEvent(int event)
{
    if (!Achievements::s_instance || !g_areAchievementsEnabled || !m_player->Vf13())
        return;
    unsigned short* counts = m_counters.m_achievements.m_values;
    switch (event)
    {
    case kEventChapter1:
        Increase(counts[kAchievementChapter1]);
        break;
    case kEventChapter2:
        Increase(counts[kAchievementChapter2]);
        break;
    case kEventChapter3:
        Increase(counts[kAchievementChapter3]);
        break;
    case kEventChapter4:
        Increase(counts[kAchievementChapter4]);
        break;
    case kEventChapter5:
        Increase(counts[kAchievementChapter5]);
        break;
    case kEventChapter6:
        Increase(counts[kAchievementChapter6]);
        break;
    case kEventSniperBlocks:
        Increase(counts[kAchievementSniperBlocks]);
        break;
    case kEventHealer:
        counts[kAchievementHealer] = Achievements::s_instance->GetGoal(kAchievementHealer);
        break;
    case kEventMasterNinja:
        Increase(counts[kAchievementMasterNinja]);
        break;
    case kEventKill:
        Increase(counts[kAchievementUnstoppable]);
        if (Achievements::s_instance && counts[kAchievementUnstoppable] >= Achievements::s_instance->GetGoal(kAchievementUnstoppable))
            m_isUnstoppable = true;
        if (counts[kAchievementGodlike] != kNotInThisRound)
        {
            if (counts[kAchievementGodlike] < kMaxCount)
                counts[kAchievementGodlike]++;
            else
                counts[kAchievementGodlike] = kMaxCount;
        }
        break;
    case kEventDeath:
        if (!m_isUnstoppable)
            counts[kAchievementUnstoppable] = 0;
        // no break
    case kEventNoGodlike:
        counts[kAchievementGodlike] = kNotInThisRound;
        break;
    case kEventHeavySmoker:
        Increase(counts[kAchievementHeavySmoker]);
        break;
    case kEventBrother:
        Increase(counts[kAchievementBrother]);
        break;
    case kEventElfBane:
        Increase(counts[kAchievementElfBane]);
        break;
    case kEventDwarfScourge:
        Increase(counts[kAchievementDwarfScourge]);
        break;
    case kEventTrollHammer:
        Increase(counts[kAchievementTrollHammer]);
        break;
    case kEventSummoner:
        Increase(counts[kAchievementSummoner]);
        break;
    case kEventTeleporter:
        Increase(counts[kAchievementTeleporter]);
        break;
    case kEventBlowhard:
        Increase(counts[kAchievementBlowhard]);
        break;
    case kEventMasterGardener:
        Increase(counts[kAchievementMasterGardener]);
        break;
    case kEventResurrection:
        Increase(counts[kAchievementResurrector]);
        if (m_resurrectionTime + 5.0 > (float)((Adept::GameTypeRounds*)g_gameType)->GetTimeSinceStart())
        {
            if (++m_numResurrections == 2)
                Increase(counts[kAchievementTripleRez]);
        }
        else
        {
            m_numResurrections = 0;
            m_resurrectionTime = (float)((Adept::GameTypeRounds*)g_gameType)->GetTimeSinceStart();
        }
        break;
    case kEventTargetLock:
        Increase(counts[kAchievementTargetLock]);
        break;
    case kEventStreetSamurai:
        Increase(counts[kAchievementStreetSamurai]);
        break;
    case kEventPopgun:
        Increase(counts[kAchievementPopgun]);
        break;
    case kEventLeadHose:
        Increase(counts[kAchievementLeadHose]);
        break;
    case kEventTatterTatter:
        Increase(counts[kAchievementTatterTatter]);
        break;
    case kEventSniper:
        Increase(counts[kAchievementSniper]);
        break;
    case kEventShotty:
        Increase(counts[kAchievementShotty]);
        break;
    case kEventMasterBlaster:
        Increase(counts[kAchievementMasterBlaster]);
        break;
    case kEventSpecialDelivery:
        Increase(counts[kAchievementSpecialDelivery]);
        if (m_deliveryTime + 1.0 > g_gameClock->GetTime())
        {
            if (++m_numDeliveries == 2)
                Increase(counts[kAchievementThreeForOne]);
        }
        else
        {
            m_numDeliveries = 0;
            m_deliveryTime = g_gameClock->GetTime();
        }
        break;
    case kEventShadowrunFever:
        Increase(counts[kAchievementShadowrunFever]);
        break;
    case kEventZombieScores:
        Increase(counts[kAchievementZombieScores]);
        break;
    case kEventThatWasClose:
        Increase(counts[kAchievementThatWasClose]);
        break;
    case kEventYourComingWithMe:
        Increase(counts[kAchievementYourComingWithMe]);
        break;
    case kEventMineIsSuperior:
        Increase(counts[kAchievementMineIsSuperior]);
        break;
    }
}

// Counts what the round has brought. Without enough human players in both teams all of it is taken back.
// FUNCTION: 00977fb0 ?OnRoundEnd@PlayerAchievements@sr@@QAEXXZ
void PlayerAchievements::OnRoundEnd()
{
    if (!Achievements::s_instance || !g_areAchievementsEnabled || !m_player->Vf13())
        return;
    unsigned short* counts = m_counters.m_achievements.m_values;
    bool isEnough;
    Achievements::s_instance->CheckHumanPlayers(isEnough);
    srGameType* gameType = (srGameType*)g_gameType;
    if (!gameType || gameType->GetNumTeams() < 2)
        return;
    if (isEnough)
    {
        bool hasWon = false;
        TeamId winner = gameType->GetRoundWinner();
        if (winner.m_value == m_player->GetTeam().m_value)
            hasWon = true;
        if ((m_player->m_unknown538 - m_healedBefore) / 10 >= Achievements::s_instance->GetGoal(kAchievementHealer)
            && g_areAchievementsEnabled && m_player->Vf13())
            counts[kAchievementHealer] = Achievements::s_instance->GetGoal(kAchievementHealer);
        m_healedBefore = m_player->m_unknown538;
        if (hasWon)
        {
            Increase(counts[kAchievementWinningStreak]);
            if (m_unknownFC)
                Increase(counts[kAchievementThatWasClose]);
            if (counts[kAchievementGodlike] != kNotInThisRound && counts[kAchievementGodlike] >= 6)
            {
                ObjectList<Adept::Player>* others;
                const TeamId& first = gameType->GetTeam(0)->GetId();
                TeamId winner = gameType->GetRoundWinner();
                if (first.m_value == winner.m_value)
                    others = &gameType->GetTeam(1)->GetPlayers();
                else
                    others = &gameType->GetTeam(0)->GetPlayers();
                if (counts[kAchievementGodlike] >= (unsigned short)others->GetCount())
                    m_isGodlike = true;
            }
            else
                counts[kAchievementGodlike] = 0;
            humanPlayer* player = m_player;
            if (player->m_unknown4FC)
                Increase(counts[kAchievementFlagRunner]);
            if (player->m_unknown4FD)
                Increase(counts[kAchievementMasterThief]);
            if (player->m_unknown4FE)
                Increase(counts[kAchievementZombieScores]);
        }
        else
            counts[kAchievementWinningStreak] = 0;
    }
    m_unknownFC = false;
    counts[kAchievementGodlike] = 0;
    Restore(isEnough);
}

// Writes the achievement counters into the saved profile.
// FUNCTION: 009781c0 ?WriteToProfile@PlayerAchievements@sr@@AAEXAAVUserStorageFile@Netlib@@@Z
void PlayerAchievements::WriteToProfile(Netlib::UserStorageFile& file)
{
    Netlib::Bitstream stream(kFileSize, 0, 0);
    stream.BeginWrite(false);
    {
        unsigned long version = kFileVersion;
        stream.WriteBits(version, 32);
    }
    for (unsigned i = 0; i < kNumAchievements; i++)
    {
        unsigned short count = m_counters.m_achievements.m_values[i];
        stream.WriteBits(count, 16);
    }
    for (int i = 0; i < kNumAchievementMaps; i++)
    {
        unsigned short count = m_counters.m_mapWins.m_values[i];
        stream.WriteBits(count, 16);
    }
    for (int i = 0; i < kNumAchievementRaces; i++)
    {
        unsigned short count = m_counters.m_raceWins.m_values[i];
        stream.WriteBits(count, 16);
    }
    stream.EndWrite();
    file.SetData((stream.GetSize() + 7) >> 3, stream.m_data);
    m_needsSave = false;
    m_isLoaded = true;
    m_saved = m_counters;
}

// Loads the counters when the file of the user is there, and stores them when something has changed.
// FUNCTION: 00978310 ?SyncWithProfile@PlayerAchievements@sr@@AAEXXZ
void PlayerAchievements::SyncWithProfile()
{
    if (!g_areAchievementsEnabled)
        return;
    if (!m_player->Vf13())
        return;
    if (!m_isLoaded)
    {
        for (int i = kAchievementChapter6 + 1; i < kNumAchievements; i++)
            m_counters.m_achievements.m_values[i] = m_saved.m_achievements.m_values[i];
        if (Netlib::UserManager::s_instance->m_onlineUser.m_value < Netlib::LocalUserIndex::kNobody)
        {
            int index = m_player->GetNumber();
            Netlib::UserStorageManager& manager = Netlib::UserStorageManager::Get();
            if (manager.m_storages[index].m_isOpen)
            {
                Netlib::UserStorageFile& file = manager.m_storages[index].m_files[kProfileFile];
                if (!file.IsLoading())
                    ReadFromProfile(file);
            }
        }
    }
    if (m_needsSave)
    {
        if (m_isLoaded && Netlib::UserStorageManager::Get().IsOpen(GetUserIndex()))
        {
            Netlib::LocalUserIndex index = GetUserIndex();
            bool isEnough;
            Achievements::s_instance->CheckHumanPlayers(isEnough);
            Restore(isEnough);
            WriteToProfile(Netlib::UserStorageManager::Get().GetStorage(index).m_files[kProfileFile]);
            CheckGoals();
            return;
        }
        CheckGoals();
        m_isLoaded = false;
    }
}

// Called for each picture. Besides the profile it watches the health: whoever has lost some cannot become "Godlike" in this round.
// FUNCTION: 00978420 ?Update@PlayerAchievements@sr@@QAEXXZ
void PlayerAchievements::Update()
{
    if (Achievements::s_instance)
    {
        Netlib::NetworkLockHolder lock;
        if (g_areAchievementsEnabled && g_gameConnection.IsJoined() && g_gameConnection.m_session->IsLocalOnly() != 1)
        {
            SyncWithProfile();
            if (m_player->Vf13())
            {
                Adept::GameType* gameType = g_gameType;
                if (gameType && gameType->GetNumTeams() >= 2 && gameType->IsStarted())
                {
                    Object* character = ((const ObjectHandle<Object>&)m_player->GetCharacter()).Get();
                    if (character)
                    {
                        double health = character->GetHealth();
                        if (health < character->GetFullHealth())
                            m_player->Vf34(kEventNoGodlike);
                    }
                }
            }
        }
    }
}

// Counts what the match has brought.
// FUNCTION: 00978530 ?OnMatchEnd@PlayerAchievements@sr@@QAEXXZ
void PlayerAchievements::OnMatchEnd()
{
    if (!Achievements::s_instance)
        return;
    if (!g_areAchievementsEnabled)
        return;
    if (!m_player->Vf13())
        return;
    unsigned short* counts = m_counters.m_achievements.m_values;
    m_healedBefore = 0;
    bool isEnough;
    Achievements::s_instance->CheckHumanPlayers(isEnough);
    bool hasWon = false;
    const TeamId& team = m_player->GetTeam();
    if (g_gameType->GetLeadingTeam()->GetId().IsAlly(team))
    {
        hasWon = true;
        if (isEnough)
        {
            Increase(counts[kAchievementHundredWins]);
            CountMapWin();
        }
    }
    if (isEnough)
        CountMatchByRace(hasWon);
    if (hasWon)
        CountTrainingChapter();
    int num = m_player->m_killingBlowMoney;
    if ((float)num >= 1.0f)
    {
        int average = m_player->m_killMoney / num;
        if (average > kMaxCount)
            counts[kAchievementAssistant] = kMaxCount;
        else
            counts[kAchievementAssistant] = (unsigned short)average;
    }
    if (m_player->HasOpponentInGame())
    {
        Increase(counts[kAchievementSmallWorld]);
        if (m_player->HasOpponentInParty())
            Increase(counts[kAchievementBff]);
    }
    counts[kAchievementGodlike] = 0;
    m_needsSave = true;
    SyncWithProfile();
}
}

// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// Copies of inline functions and of templates that the compiler made for this file.
// INLINE: 00976640 ??0Counters@PlayerAchievements@sr@@QAE@XZ
// INLINE: 009766c0 ?Set@?$ObfuscatedTypeOf@K@Generic@@QAEJK@Z
// INLINE: 009766e0 ?Get@?$ObfuscatedTypeOf@K@Generic@@QBEKXZ
// INLINE: 00976710 ??1?$ObfuscatedTypeOf@K@Generic@@UAE@XZ
// INLINE: 00976770 ??_G?$ObfuscatedTypeOf@K@Generic@@UAEPAXI@Z
// INLINE: 00976e60 ??0?$ObfuscatedTypeOf@K@Generic@@QAE@XZ
