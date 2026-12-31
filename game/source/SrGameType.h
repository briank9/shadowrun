// The rules of a match of Shadowrun: money, equipment, bots, rounds and what the players hear and see of them.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "GaiaGameType.h"
#include "HeapAllocator.h"
#include "NodeReference.h"
#include "PlayerIdentifier.h"
#include "ResourceId.h"
#include "SharedWString.h"
#include "SrRaceIdentifier.h"
#include "SrBuyMenu.h"
#include "SrShopReference.h"
#include "SrGameTypeRaceData.h"
#include "SrGameTypeSound.h"
#include "Transform.h"

namespace PCNetwork { class MatchState; }

namespace gaia
{
class AreaOfOperation;
class SpawnPlaces;
}

namespace sr
{
class Biped;
class ObjectManager;
class sitAware;
class srEncounter;
class srMission;
class srPlayer;
class Weapon;
struct DamageEvent;
struct MenuData;
struct Scoreboard;
struct MenuTextLists;

// What goes to the clients about a character that died. The name is ours.
struct KillFlags
{
    unsigned short m_value;
};

// Most names of the functions and members come from what they are used for. The functions without a name of their own are named after
// their place in the vtable.
class LoadOutPref;
class srGameType : public gaia::gaiaGameType
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    srGameType(ClassData* classData);
    virtual ~srGameType();                                             // 0x0075f7b0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0075e0e0
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void NotifyCinemas();                                      // 0x0075ca50
    virtual void UpdateMission();
    virtual Adept::GameId GetGameId();
    virtual bool MayRespawn(Adept::Player* player);
    virtual void RestoreEquipment(Adept::Player* player) = 0;
    virtual void MarkForRespawn(Adept::Player* player);                // 0x00752830
    virtual void UseExtraLife(Adept::Player* player);
    virtual void Vf1F(Adept::Player* player, int amount);
    virtual void Vf20(Adept::Player* player, int amount);
    virtual void ApplyNetworkState();                                  // 0x00757f50
    virtual void CheckMatchWon();
    virtual void StartMatch();                                         // 0x0075a5b0
    virtual void EndMatch(bool unknown);
    virtual void Vf27();
    virtual bool CanRespawnInState(bool unknown);
    virtual bool Vf2B();
    virtual void ShowStatistics(bool isShown);                         // 0x00750750
    virtual float Vf2E();
    virtual int Vf2F();
    virtual float Vf30();
    virtual float Vf31();
    virtual bool OrderStartWeapons(Adept::Entity* character);          // 0x00757930
    virtual void GiveRaceAbilities(Adept::Entity* character, Adept::Player* player);
    // Whether the lobby has chosen the load-out preference for the team.
    bool IsWantedLoadOut(const LoadOutPref* pref, const TeamId& team);  // 0x00752a80
    virtual bool CanBuy(Adept::Player* player);                        // 0x00752080
    virtual const ResourceId& Vf3B();
    virtual void RewardKill(Adept::Entity* character, bool isBody);    // 0x0075b350
    virtual Adept::Mission* GetMission();
    virtual void PickSpawnPoint(const TeamId& team, int size, Vec3& position, Angles& angles, bool isTest);   // 0x007525e0
    virtual void LoadMission(const SharedString& path);                // 0x0075a3e0
    virtual void LeaveMatch();                                         // 0x00751cf0
    virtual void Reset(bool isMaster);                                 // 0x00751c00
    virtual void StartNewMatch();
    virtual double GetTime();
    virtual double GetTimeLeft();
    virtual void StepPrepare();                                        // 0x00755f00
    virtual void StepBuyTime();
    virtual void StepAfterRound();                                     // 0x007550a0
    virtual void StepScores();                                         // 0x00750660
    virtual void StepReset();                                          // 0x00752a20
    virtual void StepEnd();                                            // 0x00750690
    virtual void EnterPrepare();                                       // 0x0075ecd0
    virtual void EnterBuyTime();                                       // 0x0075aa30
    virtual void EnterRunning();
    virtual void EnterOvertime();                                      // 0x00755000
    virtual void EnterRoundOver();                                     // 0x0075cdf0
    virtual void EnterAfterRound();                                    // 0x0075f0f0
    virtual void EnterScores();                                        // 0x00757bb0
    virtual void EnterReset();
    virtual void EnterEnd();                                           // 0x007528f0
    virtual void LeaveBuyTime();
    virtual void LeaveScores();
    virtual void LeaveReset();                                         // 0x00755230
    virtual void RestartRoundClock();
    virtual int DecideRound();                                         // 0x0075cf20
    virtual bool Vf6D();
    virtual void Vf6E(int unknown);
    virtual void Vf6F(int unknown);
    virtual void Vf70(int unknown);
    virtual void Vf71(int unknown);
    virtual void SetState(Adept::GameState state, bool unknown);
    virtual void EnterState(Adept::GameState state);
    virtual void BalanceTeams();                                       // 0x0075c540
    virtual void RequestSetupBots();
    virtual void SetupBots();                                          // 0x00756c20

    // Sums over the money of a player by reasons, for the scores.
    virtual unsigned GetObjectiveMoney(const srPlayer* player);        // +0x1f4 of the vtable
    virtual int GetKillMoney(const srPlayer* player);
    virtual int GetHelpMoney(const srPlayer* player);
    virtual int GetFriendlyFireMoney(const srPlayer* player);
    virtual int GetReceivedMoney(const srPlayer* player);
    virtual int GetGivenMoney(const srPlayer* player);
    // Money and equipment, without what everybody of his race gets at the start.
    virtual int GetPlayerWorth(srPlayer* player);
    virtual int GetEquipmentValue(srPlayer* player);                   // 0x00755960
    virtual int GetCarrierKillMoney();
    virtual void Vf86(Adept::Entity* character, int unknown1, int unknown2, int unknown3);
    virtual bool IsCarrier(const Biped* character);
    virtual void RewardTeamHelp(Biped* character, DamageEvent* event); // 0x00759380
    // Pause and resume are counted.
    virtual void PauseAI();                                            // 0x00751fa0
    virtual void ResumeAI();
    virtual void GiveStartWeapons(Adept::Player* player, bool isForNextLife, Adept::Entity* character);// 0x00757840
    // Returns true when it has to wait for the next round.
    virtual bool ResetEconomy(srPlayer* player, bool keepsMoney, bool losesEquipment, bool isForced);
    virtual bool BalanceTeamMoney(int numPlayers, Adept::Team* team);
    virtual void ResetCountdowns();
    virtual bool HasRespawnedPlayer();                                 // 0x00752550
    virtual void EndRoundWithWinner(int team);
    virtual unsigned GetPlayerMoney(const Adept::PlayerIdentifier& player);
    // Counts the win and gives the money for winning and losing.
    virtual void AwardRound(const TeamId& winner, int winAmount, int lossAmount, int winReason, int lossReason);   // 0x00756fa0
    virtual bool Vf93(int unknown);
    virtual bool Vf94();
    virtual float Vf95();
    virtual void ShowEffect(ResourceId effect, const Matrix4x3* transform);            // 0x00752b30
    // One of the things that are carried, in the modes that have such things.
    virtual const ObjectHandle<Weapon>& GetCarriedThing(int number) = 0;
    virtual bool IsArtifactCarried();
    virtual int GetNumCarriedThings() = 0;
    // Back to its place. A character who has it only lets it go; the next call moves it.
    virtual void ReturnArtifact(Weapon* artifact) = 0;
    virtual void RemoveArtifact() = 0;
    virtual bool IsCarriedBy(const Adept::PlayerIdentifier& player);
    virtual bool IsArtifactAtHome();
    // Where the team has to bring it, 0 in the mode without such a place.
    virtual gaia::AreaOfOperation* GetGoalArea(const TeamId& team) = 0;
    virtual bool MayGoToOvertime();
    virtual void SendPlayerKilled(const Adept::PlayerIdentifier& killer, const Adept::PlayerIdentifier& victim, unsigned short minion,
                                  KillFlags flags, int damageType);    // 0x007581e0
    // Whether it was at its place within the last second.
    virtual bool WasArtifactAtHome();
    virtual int GetCarryingTeam();
    virtual void ShowScores(bool isShown);                             // 0x007506e0
    virtual void FillScoreboard(Scoreboard* scores);                   // 0x0075fac0

    // Of the player with the most points, in handicaps.
    void AddHandicap(srPlayer* player, int amount, int unused);
    void AddHandicap(const Adept::PlayerIdentifier& player, int amount, int unused);
    void AddTeamHandicap(Adept::Team* team, int amount, int unused);
    void ResetHandicap(srPlayer* player);
    void ResetHandicap(const Adept::PlayerIdentifier& player);
    void ResetTeamHandicap(Adept::Team* team);
    void ResetHandicaps();                                             // 0x00753200
    bool HasNoLastingEffects() const { return m_unknown29B; }          // for human players
    int GetHandicap(const srPlayer* player);
    int GetHandicapBonus(srPlayer* player);
    int GetSecondHandicap(const srPlayer* player);

    // Entries of the table of the races; 0 when there is none.
    int  GetStartMoney() const { return m_startMoney; }
    int  GetMaxObjectsOfCharacter() const { return m_nextObjectNumber; } // the scripts ask for all numbers given so far; the name is a guess
    // Whether a new race has to wait for the next life: the round runs, or the match is over.
    bool IsTooLateForRace();                                           // 0x00752cc0  the name is ours
    int  GetRound() const { return m_round; }
    // INLINE: 00951a60 ?GetUnevenSteps@srGameType@sr@@QBEHXZ
    int  GetUnevenSteps() const { return m_unevenSteps; }
    // INLINE: 00951a70 ?GetSmallSteps@srGameType@sr@@QBEHXZ
    int  GetSmallSteps() const { return m_smallSteps; }
    bool IsMaster() const { return m_isMaster; }
    int  GetNumRaces();                                                // 0x00752880
    srGameTypeRaceData* GetRaceDataAt(int i);                          // 0x007528a0
    srGameTypeRaceData* FindRaceData(ResourceId look);                 // 0x007551b0
    srGameTypeRaceData* GetRaceData(Adept::Entity* character);         // 0x007577e0
    PCNetwork::RaceIdentifier FindRace(ResourceId look);                              // 0x007576c0
    PCNetwork::RaceIdentifier FindRaceByNumber(int race);                             // 0x00757740
    ResourceId GetRaceUnknown78(ResourceId look);                      // 0x007577b0
    int GetRaceMoney(const ResourceId& look);                                 // 0x00755200
    int GetRaceMoney(srPlayer* player);                                // 0x00756860
    void GiveRaceItems(srPlayer* player, Adept::Entity* character);   // 0x00759580
    void GiveRaceItemsToAll();

    // To all machines, during a match.
    void SendExtraLives(int lives, TeamId team);                       // 0x007505d0
    void SendRoundEnd(int reason, TeamId winner);                         // 0x007505f0

    static void GiveAbility(ObjectManager* manager, srPlayer* player, int ability, int slot);

    // The shop; -1 when it does not have the thing.
    unsigned GetAbilityPrice(int item);                                // 0x00755730
    unsigned GetWeaponPrice(ResourceId weapon);                        // 0x00755820
    unsigned GetAmmoPrice(ResourceId weapon);                          // 0x007558c0
    const ResourceId& GetAnnouncerVoice() const { return m_unknown370; }

    // The amount can be shared with the player who is given, or with the maker of the character.
    void GiveMoney(srPlayer* player, int amount, int score, bool isShared, int reason, const Adept::PlayerIdentifier& partner, int damageType,
                   int count);                                         // 0x00754680
    void GiveMoney(const Adept::PlayerIdentifier& player, int amount, int score, bool isShared, int reason,
                   const Adept::PlayerIdentifier& partner, int damageType, int count);   // 0x00754af0
    void GiveMoney(srPlayer* player, int amount, bool isShared, int reason, const Adept::PlayerIdentifier& partner, int damageType,
                   int count);                                         // 0x007568a0
    void GiveMoney(const Adept::PlayerIdentifier& player, int amount, bool isShared, int reason, const Adept::PlayerIdentifier& partner,
                   int damageType, int count);                         // 0x007568d0
    void GiveTeamMoney(Adept::Team* team, int amount, int reason, int count);   // 0x00756a50
    void PayBleedOutReward(Adept::Entity* character, int unused);         // 0x00759260
    void PayCarryRewards(const TeamId& winner);                        // 0x0075bd40
    void PayDamageRewards();                                           // 0x0075c070

    // The state of the match in one piece, for the other machines. The caller deletes it.
    PCNetwork::MatchState* MakeMatchState();                           // 0x0075daa0
    void SendMatchState();                                             // 0x0075eaf0
    // Fills the list with the players of the match at the other machines who do not only watch; count is the room in the list and then their number.
    void ListPlayers(Adept::PlayerIdentifier* players, unsigned* count);   // 0x00754f20

    // For all players.
    void ShowHumanPlayersHud();                                        // 0x00751e10
    bool IsOnlyHumanInMenu();                                          // 0x00751eb0
    void SetupWaitingPlayers();                                        // 0x00752d00
    void SaveAllEquipment(bool isForNextLife);                         // 0x00752ea0
    void RequestAllSavedEquipment();                                   // 0x00752f20
    void UseAllSavedEquipment();                                       // 0x00752fb0
    void CallForAllPlayers(int unknown);                               // 0x00753030
    void PayUpkeepOfAll();                                             // 0x00755e50
    void SetupJoiningPlayer(srPlayer* player, bool unknown1, bool unknown2, bool waits, Adept::Entity* character);   // 0x0075ade0

    int CountMoney(Adept::Team* team);                // 0x0075aee0  what the players got together, without purchases and gifts
    int CountAlive(Adept::Team* team);                          // 0x0075af70
    int CountHumans(Adept::Team* team);                         // 0x0075b0b0
    int CountPlayers(Adept::Team* team);                        // 0x0075b1a0
    int CountBots(Adept::Team* team);                           // 0x0075b240
    // Of the team with the number, 0 when there is no such team.
    int CountMoney(const TeamId& team);
    int CountAlive(const TeamId& team);
    int CountHumans(const TeamId& team);
    int CountPlayers(const TeamId& team);
    int CountBots(const TeamId& team);
    int CountHumans();                                                 // 0x0075b160  of both teams
    // The only team that still has living players, otherwise 0.
    Adept::Team* FindLastTeamAlive();                                  // 0x0075b2e0

    // Bots.
    // The names and the settings of the bots of both teams, for the lobby.
    void ListLobbyTeams(MenuTextLists* data);                               // 0x00755460
    int GetNumBots(unsigned team, int* unknown);                       // 0x00754c70
    void AddBots(Adept::Team* team, int count);                        // 0x00755b40
    void RemoveBots(Adept::Team* team, int count);                     // 0x00755c40
    void RenameBots(const srPlayer* player);                           // 0x00755d60

    // Passes a notice of a player on to the plans of the bots of his team.
    void NotifyEncounters(const srPlayer* player, int unknown1, int unknown2, int unknown3, bool unknown4);   // 0x0075c300

    void PlayTimedSounds();
    void ResetTimedSounds();                                           // 0x007569d0

    // True for a character who has the carried thing in his hands; for others it returns a setting. The name is a guess that does not fit.
    bool IsOwnCharacter(Adept::Entity* character);                     // 0x007556d0
    // INLINE: 0089d600 ?SetUnknown29C@srGameType@sr@@QAEX_N@Z
    void SetUnknown29C(bool value) { m_unknown29C = value; }

    typedef std::vector<srGameTypeSound*, HeapAllocator<srGameTypeSound*> > SoundVector;
    typedef std::vector<srGameTypeRaceData*, HeapAllocator<srGameTypeRaceData*> > RaceVector;

    static Adept::ReceiverClassData* s_class;                          // 0x01953fdc

protected:
    // What a player gets.
    int                      m_killingBlowMoney;                       // +0x150
    int                      m_killMoney;                              // +0x154
    int                      m_lifeKillMoney;                          // +0x158
    int                      m_resurrectedKillMoney;                   // +0x15c
    int                      m_minionKillMoney;                        // +0x160
    int                      m_bodyKillMoney;                          // +0x164
    int                      m_unknown168;                             // +0x168
    int                      m_firstPickupMoney;                       // +0x16c
    int                      m_carrierKillMoney;                       // +0x170
    int                      m_carrySucceedMoney;                      // +0x174
    int                      m_carryFailMoney;                         // +0x178
    int                      m_resurrectMoney;                         // +0x17c
    int                      m_healMoney;                              // +0x180
    // What a team gets for a round.
    int                      m_winMoney;                               // +0x184
    int                      m_timeOutMoney;                           // +0x188
    int                      m_moneyPerSecond;                         // +0x18c  that is left
    int                      m_maxTimeMoney;                           // +0x190
    int                      m_defenderWinMoney;                       // +0x194
    int                      m_joinMoneyPerRound;                      // +0x198
    int                      m_moneyStep;                              // +0x19c  all amounts are rounded to it
    float                    m_partnerShare;                           // +0x1a0
    int                      m_endRoundMoney;                          // +0x1a4
    int                      m_unknown1A8;                             // +0x1a8
    int                      m_unknown1AC;                             // +0x1ac
    int                      m_unknown1B0;                             // +0x1b0
    float                    m_friendlyFireScale;                      // +0x1b4
    int                      m_helpMoney;                              // +0x1b8
    float                    m_helpThreshold;                          // +0x1bc  as a part of the health
    bool                     m_unknown1C0;                             // +0x1c0
    bool                     m_unknown1C1;                             // +0x1c1
    int                      m_unknown1C4;                             // +0x1c4
    ResourceId               m_unknown1C8;                             // +0x1c8
    ResourceId               m_unknown1D0;                             // +0x1d0
    int                      m_unknown1D8;                             // +0x1d8
    float                    m_unknown1DC;                             // +0x1dc
    int                      m_unknown1E0;                             // +0x1e0
    float                    m_unknown1E4;                             // +0x1e4
    SoundVector              m_sounds;                                 // +0x1e8
    float                    m_unknown1F8;                             // +0x1f8
    double                   m_networkTime;                            // +0x200  the clock of the match in seconds
    bool                     m_hasBots;                                // +0x208
    bool                     m_shallBalance;                           // +0x209
    bool                     m_unknown20A;                             // +0x20a
    gaia::SpawnPlaces*       m_spawnPlaces;                            // +0x20c
    ObjectHandle<srMission>  m_mission;                                // +0x210
    ResourceId               m_shopFile;                               // +0x218
    double                   m_unknown220;                             // +0x220
    double                   m_unknown228;                             // +0x228
    double                   m_unknown230;                             // +0x230
    double                   m_unknown238;                             // +0x238
    bool                     m_unknown240;                             // +0x240
    bool                     m_unknown241;                             // +0x241
    double                   m_unknown248;                             // +0x248
    bool                     m_unknown250;                             // +0x250
    int                      m_numAIPauses;                            // +0x254
    RaceVector               m_races;                                  // +0x258
    int                      m_startMoney;                             // +0x268
    float                    m_unknown26C;                             // +0x26c
    bool                     m_unknown270;                             // +0x270
    float                    m_livesByLead[5];                         // +0x274  extra lives of the weaker team, as a part of the players
    float                    m_balanceShare;                           // +0x288  of what the poorer team lacks
    int                      m_balanceLimit;                           // +0x28c  most players for whom it is balanced; 0 for all
    double                   m_unknown290;                             // +0x290
    bool                     m_canPauseAI;                             // +0x298
    bool                     m_unknown299;                             // +0x299
    bool                     m_humansRespawn;                          // +0x29a
public:
    bool                     m_unknown29B;                             // +0x29b  the world looks at it
    const TeamId& GetRoundWinner() const { return m_unknown2C8; }
    float GetUnknown1F8() const { return m_unknown1F8; }
    // Whether an ordinary weapon stays in the world when it is dropped.
    bool KeepsDroppedWeapons() const { return m_unknown1C1; }
    // How many of the things to throw a dying character leaves behind.
    int GetMaxDroppedThrowables() const { return m_unknown1C4; }
    bool GetUnknown20A() const { return m_unknown20A; }
    // The extra lives and who gets them.
    int  GetExtraLives() const { return m_unknown2C0; }
    const TeamId& GetExtraLivesTeam() const { return m_unknown2C4; }
    unsigned GetEndReason() const { return m_unknown2CC; }
    const ShopReference& GetShop() const { return m_shop; }

protected:
    bool                     m_unknown29C;                             // +0x29c
    float                    m_unknown2A0;                             // +0x2a0
    int                      m_unknown2A4;                             // +0x2a4
    float                    m_unknown2A8;                             // +0x2a8
    float                    m_unknown2AC;                             // +0x2ac
    bool                     m_unknown2B0;                             // +0x2b0
    float                    m_unknown2B4;                             // +0x2b4
    float                    m_unknown2B8;                             // +0x2b8
    TeamId                   m_winner;                                 // +0x2bc
    int                      m_unknown2C0;                             // +0x2c0
    TeamId                   m_unknown2C4;                             // +0x2c4
    TeamId                   m_unknown2C8;                             // +0x2c8
    unsigned                 m_unknown2CC;                             // +0x2cc
    bool                     m_unknown2D0;                             // +0x2d0
    ResourceId               m_startWeapon;                            // +0x2d8
    ResourceId               m_secondStartWeapon;                      // +0x2e0
    int                      m_unevenSteps;                            // +0x2e8  how often the teams had different sizes
    int                      m_smallSteps;                             // +0x2ec  and how often there were too few players

public:
    // The names of the texts for the end of a round by the number of the team that has won, one pair for each reason; see
    // HUDGameType::DrawRoundResult, which uses them directly.
    SharedWString            m_endTexts0[2];                           // +0x2f0
    SharedWString            m_endTexts1[2];                           // +0x2f8
    SharedWString            m_endTexts2[2];                           // +0x300
    SharedWString            m_endTexts3[2];                           // +0x308
    SharedWString            m_endTexts4[2];                           // +0x310

    bool AreStatisticsShown() const { return m_areStatisticsShown; }
    // INLINE: 00797860 ?AreScoresShown@srGameType@sr@@QBE_NXZ
    bool AreScoresShown() const { return m_areScoresShown; }
    void HideResults()
    {
        m_areStatisticsShown = false;
        m_areScoresShown = false;
    }
    bool IsAnyResultShown() const { return m_areStatisticsShown || m_areScoresShown; }

protected:
    // Names of sounds, one for each team.
    SharedWString            m_teamSounds5[2];                         // +0x318
    SharedWString            m_unknown320;                             // +0x320
    SharedWString            m_unknown324;                             // +0x324
    bool                     m_isAIPaused;                             // +0x328
    // The handicap of the better team.
    int                      m_handicapPerRound;                       // +0x32c
    int                      m_handicapDivisor;                        // +0x330
    int                      m_handicapBonusDivisor;                          // +0x334
    int                      m_handicapScale;                          // +0x338
    int                      m_secondHandicapDivisor;                  // +0x33c
    int                      m_unknown340;                             // +0x340
    double                   m_unknown348;                             // +0x348
    int                      m_handicapBonuses[5];                     // +0x350  by how many rounds a team is behind
    ResourceId               m_unknown368;                             // +0x368
    ResourceId               m_unknown370;                             // +0x370
    sitAware*                m_sitAware;                               // +0x378
    ShopReference            m_shop;                                   // +0x37c
    bool                     m_unknown380;                             // +0x380
    unsigned                 m_teamSizes[2];                           // +0x384
    bool                     m_areStatisticsShown;                     // +0x38c
    bool                     m_areScoresShown;                         // +0x38d
    double                   m_unknown390;                             // +0x390
    friend class humanPlayer;
};
}
