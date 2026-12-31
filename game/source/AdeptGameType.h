// The rules of the present game.
#pragma once

#include "Array.h"
#include "DisplayString.h"
#include "ObjectHandle.h"
#include "Receiver.h"
#include "ResourceId.h"
#include "SharedString.h"
#include "TeamId.h"

struct Angles;
struct Vec3;

namespace Adept
{
class FDataAggregate;
class GameTypeMapReference;
class Mission;
class Entity;
class Player;
class Team;

// The number of a match. Two zeros without a match in the network.
struct GameId
{
    GameId() : m_unknown00(0), m_unknown08(0) {}

    __int64 m_unknown00;                                               // +0x00
    __int64 m_unknown08;                                               // +0x08
};

// The names of the functions come from what the derived classes do, most are guesses. The functions without a name of their own
// are named after their place in the vtable; their arguments are not understood.
class GameType : public Receiver
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    GameType(ClassData* classData);
    virtual ~GameType();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Activate(ErrorList* errors);

    // These hand the call on to the mission of the map.
    virtual void NotifyCinemas();
    virtual void UpdateMission();
    virtual bool HasNoMission();
    virtual void SaveState(IO::Stream* stream, ErrorList* errors);
    virtual void LoadState(IO::Stream* stream, ErrorList* errors);
    virtual void CloseCinemas();

    virtual GameId GetGameId() = 0;
    virtual bool CanRespawn(Player* player);
    virtual bool MayRespawn(Player* player);
    virtual void RestoreEquipment(Player* player);
    virtual void MarkForRespawn(Player* player);
    virtual void UseExtraLife(Player* player);
    virtual void Vf1F(Player* player, int amount);
    virtual void Vf20(Player* player, int amount);
    virtual void ApplyNetworkState();
    virtual void CheckMatchWon();
    virtual bool IsMatchOver();
    virtual bool Vf24();
    virtual void StartMatch();
    virtual void EndMatch(bool unknown);
    virtual void Vf27();
    virtual void Vf28();
    virtual bool HasToStayDead(Player* player);
    virtual bool CanRespawnInState(bool unknown);
    virtual bool Vf2B();
    virtual void ShowStatistics(bool isShown);
    struct Unknown2D { int m_unknown00[20]; };
    virtual int Vf2D(Unknown2D unknown);
    virtual float Vf2E();
    virtual int Vf2F();
    virtual float Vf30();
    virtual float Vf31();
    virtual TeamId GetAttackingTeam();
    virtual TeamId GetDefendingTeam();
    virtual int GetNumTeams();
    virtual bool Vf35();
    virtual bool OrderStartWeapons(Entity* character);
    virtual void GiveModeItem(Player* player, bool isForNextLife);
    virtual bool IsNotArtifact(const ResourceId& weapon);
    virtual void GiveRaceAbilities(Entity* character, Player* player);
    virtual bool CanBuy(Player* player);
    virtual const ResourceId& Vf3B();
    virtual void Vf3C(int unknown1, int unknown2, int unknown3);
    // isBody: it was a thing that was destroyed.
    virtual void RewardKill(Entity* character, bool isBody) = 0;
    // The number of a value that the scripts can ask for, for GetValue.
    virtual int FindValue(const SharedWString& name, int& number);
    virtual float GetValue(int number, int unknown);
    virtual Mission* GetMission() = 0;

    virtual int GetNumMaps();
    virtual const DisplayString& GetMapTitle(int map);
    virtual const SharedString& Vf43(int map);
    virtual void PickSpawnPoint(const TeamId& team, int size, Vec3& position, Angles& angles, bool isTest);
    virtual void LoadMission(const SharedString& path) = 0;
    virtual void LeaveMatch();
    virtual bool HasSecondPackage(int map);
    virtual bool HasPackage(int map);
    virtual void Reset(bool isMaster);
    virtual void StartNewMatch();

    // The first one that is not the given one.
    Team* GetOtherTeam(const Team* team) const;
    // 0 when there is none.
    Team* FindTeam(const TeamId& team);                                // 0x004e7010
    Team* GetTeam(int i) const;
    // The one with the highest score.
    Team* GetLeadingTeam() const;
    // Of the leading team and the other one.
    int GetNumPlayers() const;
    // Package and world, and the second package if there is one.
    SharedString GetMapName(int map) const;

    const DisplayString& GetTitle() const { return m_title; }
    bool IsStarted() const { return m_isStarted; }
    // INLINE: 00797870 ?IsMatchRunning@GameType@Adept@@QAE_NXZ
    bool IsMatchRunning() { return m_isStarted && !IsMatchOver(); }
    // Whether it is the training, not a match. The name is a guess.
    bool IsTraining() const { return m_unknown68; }
    // After how many seconds a dead player comes back.
    // INLINE: 0071e220 ?GetRespawnTime@GameType@Adept@@QBEMXZ
    float GetRespawnTime() const { return m_respawnTime; }

    // INLINE: 0072c3e0 ?GetUnknown40@GameType@Adept@@QBEABUTeamId@@XZ
    const TeamId& GetUnknown40() const { return m_unknown40; }
    // Whether Reset has run (a guess).
    // INLINE: 007cd930 ?GetUnknown5A@GameType@Adept@@QBE_NXZ
    bool GetUnknown5A() const { return m_unknown5A; }

    static ReceiverClassData* s_class;                                 // 0x01279058

protected:
    Array<ResourceId>                          m_texts;                // +0x1c  one file for each language
    Array<ObjectHandle<GameTypeMapReference> > m_maps;                 // +0x24
    bool                                       m_canRespawn;           // +0x2c
    float                                      m_respawnTime;          // +0x30
    bool                                       m_hasTimeLimit;         // +0x34
    float                                      m_timeLimit;            // +0x38
    DisplayString                              m_title;                // +0x3c
    TeamId                                     m_unknown40;            // +0x40
    Array<ObjectHandle<Team> >                 m_teams;                // +0x44
    double                                     m_time;                 // +0x50  what is left when there is a limit
    bool                                       m_isRunning;            // +0x58
    bool                                       m_isStarted;            // +0x59
    bool                                       m_unknown5A;            // +0x5a
    bool                                       m_isMaster;             // +0x5b  whether this machine runs the rules
    bool                                       m_unknown5C;            // +0x5c
    int                                        m_unknown60;            // +0x60
    FDataAggregate*                            m_banks;                // +0x64
    bool                                       m_unknown68;            // +0x68
};
}
extern Adept::GameType* g_gameType;                                    // 0x0127905c
