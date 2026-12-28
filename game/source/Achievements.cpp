// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Achievements.cpp - the name is ours, the exe does not give the original one away.
// What a player has to do for each achievement. The functions are at 0x008c8890-0x008c9214 in the exe.
// Not here: the empty 0x008c88d0, and 0x008c9140 (whether each team has enough human players for achievements to count), which
// matches only with tricks that are not allowed here.
// CHECKED ELSEWHERE: 008c8890 (cl only writes it for PlayerAchievements.cpp)
#include "Achievements.h"
#include "ErrorList.h"
#include "SharedWString.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* Achievements::s_class;
Achievements* Achievements::s_instance;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f5c334

// FUNCTION: 008c88b0 ?UnregisterClass@Achievements@sr@@SAXXZ
void Achievements::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// The goals here are the ones of a game without a settings file.
// FUNCTION: 008c88e0 ??0Achievements@sr@@QAE@PAVClassData@@@Z
Achievements::Achievements(ClassData* classData) : Node(classData), m_goals(Goals::kInPlace)
{
    s_instance = this;
    m_goals.m_values[kAchievementHealer] = 50;
    m_goals.m_values[kAchievementMasterNinja] = 100;
    m_goals.m_values[kAchievementFlagRunner] = 1;
    m_goals.m_values[kAchievementWinningStreak] = 10;
    m_goals.m_values[kAchievementUnstoppable] = 10;
    m_goals.m_values[kAchievementSniperBlocks] = 10;
    m_goals.m_values[kAchievementGodlike] = 6;
    m_goals.m_values[kAchievementBff] = 1;
    m_goals.m_values[kAchievementElfPlayer] = 100;
    m_goals.m_values[kAchievementDwarfPlayer] = 100;
    m_goals.m_values[kAchievementTrollPlayer] = 100;
    m_goals.m_values[kAchievementHumanPlayer] = 100;
    m_goals.m_values[kAchievementHeavySmoker] = 100;
    m_goals.m_values[kAchievementSummoner] = 100;
    m_goals.m_values[kAchievementTeleporter] = 100;
    m_goals.m_values[kAchievementBlowhard] = 100;
    m_goals.m_values[kAchievementMasterGardener] = 50;
    m_goals.m_values[kAchievementResurrector] = 100;
    m_goals.m_values[kAchievementTripleRez] = 1;
    m_goals.m_values[kAchievementTargetLock] = 100;
    m_goals.m_values[kAchievementTrollHammer] = 100;
    m_goals.m_values[kAchievementElfBane] = 100;
    m_goals.m_values[kAchievementDwarfScourge] = 100;
    m_goals.m_values[kAchievementStreetSamurai] = 100;
    m_goals.m_values[kAchievementPopgun] = 100;
    m_goals.m_values[kAchievementLeadHose] = 100;
    m_goals.m_values[kAchievementTatterTatter] = 100;
    m_goals.m_values[kAchievementSniper] = 100;
    m_goals.m_values[kAchievementShotty] = 100;
    m_goals.m_values[kAchievementMasterBlaster] = 100;
    m_goals.m_values[kAchievementSpecialDelivery] = 100;
    m_goals.m_values[kAchievementHundredWins] = 100;
    m_goals.m_values[kAchievementMineIsSuperior] = 100;
    m_goals.m_values[kAchievementWellRounded] = 1;
    m_goals.m_values[kAchievementWellTraveled] = 1;
    m_goals.m_values[kAchievementShadowrunFever] = 1;
    m_goals.m_values[kAchievementThreeForOne] = 1;
    m_goals.m_values[kAchievementZombieScores] = 1;
    m_goals.m_values[kAchievementAssistant] = 5;
    m_goals.m_values[kAchievementSmallWorld] = 1;
    m_goals.m_values[kAchievementMasterThief] = 1;
    m_goals.m_values[kAchievementThatWasClose] = 1;
    m_goals.m_values[kAchievementYourComingWithMe] = 1;
    m_goals.m_values[kAchievementChapter2] = 1;
    m_goals.m_values[kAchievementChapter3] = 1;
    m_goals.m_values[kAchievementChapter4] = 1;
    m_goals.m_values[kAchievementChapter5] = 11;
    m_goals.m_values[kAchievementChapter6] = 1;
    m_goals.m_values[kAchievementBrother] = 1;
    m_goals.m_values[kAchievementChapter1] = 1;
}

// FUNCTION: 008c89f0 ??1Achievements@sr@@UAE@XZ
// FUNCTION: 008c8e80 ??_GAchievements@sr@@UAEPAXI@Z
Achievements::~Achievements() { s_instance = 0; }

// FUNCTION: 008c8a10 ?Create@Achievements@sr@@SAPAXW4HandlePool@@@Z
void* Achievements::Create(HandlePool pool) { return new (pool) Achievements(s_class); }

// FUNCTION: 008c8a40 ?GetTitle@Achievements@sr@@SA_NAAVSharedWString@@H@Z
bool Achievements::GetTitle(SharedWString& title, int achievement)
{
    switch (achievement)
    {
    case kAchievementChapter1: title = L"Chapter 1"; return true;
    case kAchievementChapter2: title = L"Chapter 2"; return true;
    case kAchievementChapter3: title = L"Chapter 3"; return true;
    case kAchievementChapter4: title = L"Chapter 4"; return true;
    case kAchievementChapter5: title = L"Chapter 5"; return true;
    case kAchievementChapter6: title = L"Chapter 6"; return true;
    case kAchievementSniperBlocks: title = L"Sniper Blocks"; return true;
    case kAchievementBff: title = L"BFF"; return true;
    case kAchievementBrother: title = L"Brother"; return true;
    case kAchievementHealer: title = L"Healer"; return true;
    case kAchievementMasterNinja: title = L"Master Ninja"; return true;
    case kAchievementFlagRunner: title = L"Flag Runner"; return true;
    case kAchievementWinningStreak: title = L"Winning Streak"; return true;
    case kAchievementUnstoppable: title = L"Unstoppable"; return true;
    case kAchievementGodlike: title = L"Godlike"; return true;
    case kAchievementSmallWorld: title = L"Small World"; return true;
    case kAchievementElfPlayer: title = L"Elf Player"; return true;
    case kAchievementDwarfPlayer: title = L"Dwarf Player"; return true;
    case kAchievementTrollPlayer: title = L"Troll Player"; return true;
    case kAchievementHumanPlayer: title = L"Human Player"; return true;
    case kAchievementHeavySmoker: title = L"Heavy Smoker"; return true;
    case kAchievementSummoner: title = L"Summoner"; return true;
    case kAchievementTeleporter: title = L"Teleporter"; return true;
    case kAchievementBlowhard: title = L"Blowhard"; return true;
    case kAchievementMasterGardener: title = L"Master Gardener"; return true;
    case kAchievementResurrector: title = L"Resurrector"; return true;
    case kAchievementTripleRez: title = L"Triple Rez"; return true;
    case kAchievementTargetLock: title = L"Target Lock"; return true;
    case kAchievementTrollHammer: title = L"Troll Hammer"; return true;
    case kAchievementElfBane: title = L"Elf Bane"; return true;
    case kAchievementDwarfScourge: title = L"Dwarf Scourge"; return true;
    case kAchievementStreetSamurai: title = L"Street Samurai"; return true;
    case kAchievementPopgun: title = L"Popgun"; return true;
    case kAchievementLeadHose: title = L"Lead Hose"; return true;
    case kAchievementTatterTatter: title = L"Tatter Tatter"; return true;
    case kAchievementSniper: title = L"Sniper"; return true;
    case kAchievementShotty: title = L"Shotty"; return true;
    case kAchievementSpecialDelivery: title = L"Special Delivery"; return true;
    case kAchievementMasterBlaster: title = L"Master Blaster"; return true;
    case kAchievementHundredWins: title = L"100 wins"; return true;
    case kAchievementWellRounded: title = L"Well Rounded"; return true;
    case kAchievementWellTraveled: title = L"Well Traveled"; return true;
    case kAchievementShadowrunFever: title = L"Shadowrun Fever"; return true;
    case kAchievementThreeForOne: title = L"3 for the price of 1"; return true;
    case kAchievementZombieScores: title = L"Zombie Scores"; return true;
    case kAchievementAssistant: title = L"Assistant"; return true;
    case kAchievementThatWasClose: title = L"That Was Close"; return true;
    case kAchievementMineIsSuperior: title = L"Mine Is Superior"; return true;
    case kAchievementMasterThief: title = L"Master Thief"; return true;
    case kAchievementYourComingWithMe: title = L"Your coming with me"; return true;
    }
    return false;
}

// FUNCTION: 008c8ec0 ?RegisterClass@Achievements@sr@@SAXXZ
void Achievements::RegisterClass()
{
    s_instance = 0;
    s_class = new NodeClassData(L"sr::Achievements", Node::s_class, kClassGroupShadowrun, 672, 2, s_versions, Create);
}

// Older files hold all numbers as single bytes.
// FUNCTION: 008c8fd0 ?Load@Achievements@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Achievements::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    if (!key.IsFromVersion(2))
    {
        for (int i = 0; i < kNumAchievements; i++)
        {
            unsigned char goal;
            stream->ReadBytes(&goal, sizeof(goal));
            m_goals.m_values[i] = goal;
        }
        if (key.IsFromVersion(1))
        {
            unsigned char value;
            stream->ReadBytes(&value, sizeof(value));
            m_minPlayers = value;
            stream->ReadBytes(&value, sizeof(value));
            m_unknown74 = value;
        }
    }
    else
    {
        for (int i = 0; i < kNumAchievements; i++)
            IO::Read(stream, m_goals.m_values[i]);
        if (key.IsFromVersion(1))
        {
            IO::Read(stream, m_minPlayers);
            IO::Read(stream, m_unknown74);
        }
    }
}

// FUNCTION: 008c90e0 ?Save@Achievements@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Achievements::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        for (int i = 0; i < kNumAchievements; i++)
            IO::Write(stream, m_goals.m_values[i]);
        IO::Write(stream, m_minPlayers);
        IO::Write(stream, m_unknown74);
    }
}
}
