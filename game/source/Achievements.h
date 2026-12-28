// What a player has to do for each achievement.
#pragma once

#include "ClassData.h"
#include "Node.h"

class SharedWString;

namespace sr
{
// The names come from the texts of Achievements::GetTitle.
enum Achievement
{
    kAchievementChapter1,
    kAchievementChapter2,
    kAchievementChapter3,
    kAchievementChapter4,
    kAchievementChapter5,
    kAchievementChapter6,
    kAchievementSniperBlocks,
    kAchievementBrother,
    kAchievementMineIsSuperior,
    kAchievementHealer,
    kAchievementMasterNinja,
    kAchievementFlagRunner,
    kAchievementWinningStreak,
    kAchievementUnstoppable,
    kAchievementGodlike,
    kAchievementBff,
    kAchievementElfPlayer,
    kAchievementDwarfPlayer,
    kAchievementTrollPlayer,
    kAchievementHumanPlayer,
    kAchievementHeavySmoker,
    kAchievementSummoner,
    kAchievementTeleporter,
    kAchievementBlowhard,
    kAchievementMasterGardener,
    kAchievementResurrector,
    kAchievementTripleRez,
    kAchievementTargetLock,
    kAchievementTrollHammer,
    kAchievementElfBane,
    kAchievementDwarfScourge,
    kAchievementStreetSamurai,
    kAchievementPopgun,
    kAchievementLeadHose,
    kAchievementTatterTatter,
    kAchievementSniper,
    kAchievementShotty,
    kAchievementSpecialDelivery,
    kAchievementMasterBlaster,
    kAchievementHundredWins,
    kAchievementWellRounded,
    kAchievementWellTraveled,
    kAchievementShadowrunFever,
    kAchievementThreeForOne,
    kAchievementZombieScores,
    kAchievementAssistant,
    kAchievementThatWasClose,
    kAchievementSmallWorld,
    kAchievementMasterThief,
    kAchievementYourComingWithMe,
    kNumAchievements
};

class Achievements : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Achievements(ClassData* classData);
    virtual ~Achievements();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Returns false when there is no such achievement. The texts are only for the report of the developers.
    static bool GetTitle(SharedWString& title, int achievement);

    static NodeClassData* s_class;                                     // 0x01959e88
    static Achievements*  s_instance;                                  // 0x01959e8c

private:
    struct Goals
    {
        // INLINE: 008c8890 ??0Goals@Achievements@sr@@QAE@XZ
        Goals()
        {
            for (int i = 0; i < kNumAchievements; i++)
                m_values[i] = 0;
        }

        unsigned short m_values[kNumAchievements];
    };

    Goals m_goals;                                                     // +0x0c  how often each thing must be done
    int   m_minPlayers;                                                // +0x70  in each team, for achievements to count
    int   m_unknown74;                                                 // +0x74
};
}
