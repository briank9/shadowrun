// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrObjectManager.cpp - the name is ours, the exe gives only the name of the class away.
// The list of all objects of the game. The functions are at 0x0071d910-0x007275a0 in the exe. The messages
// between the machines are in SrObjectMessages.cpp and SrObjectHandlers.cpp, the changes in SrObjectChanges.cpp, the versions of the
// world in SrObjectUpdates.cpp.
// CHECKED ELSEWHERE: 00636150 0063c2d0 (cl knows the body of a function that they call in the exe)
#include "SrObjectManager.h"
#include "AdeptGameTypeRounds.h"
#include "AdeptNetwork.h"
#include "AdeptPlayer.h"
#include "Application.h"
#include "ClassData.h"
#include "Entity.h"
#include "GameLog.h"
#include "NetLock.h"
#include "NodePool.h"
#include "SrApplication.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "SrWeapon.h"
#include "SrWorld.h"
#include "World.h"

int g_numChanges = 0;                                                  // 0x01943030  that this machine has made

namespace sr
{
extern const float g_noCountdown = 999.0f;                             // 0x00f4a150  in seconds, for a player who does not wait

typedef std::list<WeaponUseMessage*, ShadowrunAllocator<WeaponUseMessage*> > WeaponUses;

// Nothing is registered here; the manager is made when the game starts.
// FUNCTION: 0071d9c0 ?RegisterClass@ObjectManager@sr@@SAXXZ
void ObjectManager::RegisterClass() { g_entityManager = 0; }

// FUNCTION: 0071d9d0 ?UnregisterClass@ObjectManager@sr@@SAXXZ
void ObjectManager::UnregisterClass() {}

// Clears the flag at +0x10c; without it Vf06 sends no changes to the other machines.
// FUNCTION: 0071da20 ?Vf1C@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf1C() { m_unknown10C = false; }

// Clears the flag at +0x10c; without it Vf06 sends no changes to the other machines.
// FUNCTION: 0071da30 ?Vf1E@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf1E() { m_unknown10C = false; }

// Calls virtual function 37 of the object manager with two values.
// FUNCTION: 0071da40 ?NotifyTimeReset@sr@@YAXHH@Z
void NotifyTimeReset(int time, int unknown) { g_entityManager->Vf25(time, unknown); }

// Runs one step of the world objects and tells the game type before and after it.
// FUNCTION: 0071da80 ?Vf14@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf14()
{
    srWorld* world = (srWorld*)g_physicsWorld;
    if (world)
        world->Vf59();
    FinishObjects();
    if (g_physicsWorld)
        ((srWorld*)g_physicsWorld)->Vf5A();
}

// Calls virtual function 36 of the object manager and works out the limit of players again.
// FUNCTION: 0071e590 ?NotifyServerChange@sr@@YAXXZ
void NotifyServerChange()
{
    g_entityManager->Vf24();
    GetApplication()->UpdateMaxPlayers();
}

// Writes a line to the log when the match time is reset.
// FUNCTION: 0071e5b0 ?Vf25@ObjectManager@sr@@UAEXHH@Z
void ObjectManager::Vf25(int time, int unknown)
{
    GAME_LOG(0, "timetrack", ("--------------------------NotifyTimeReset : %d", time, unknown));
}

// Condemns all objects of a pool that are not meant to stay after a round.
// FUNCTION: 0071e7a0 ?DeletePoolObjects@ObjectManager@sr@@QAEXH@Z
void ObjectManager::DeletePoolObjects(int number)
{
    GAME_LOG(1, "cacheclean", ("ObjectManager::ClearEntityTable"));
    NodePool* pool = g_nodePools[number];
    ObjectHandle<Adept::Entity> handle;
    for (unsigned short i = 1; i < pool->m_size; ++i)
    {
        Adept::Entity* entity = (Adept::Entity*)((NodeHandle&)handle).SetFromPlace(number, i);
        if (entity && !entity->IsRemoved() && entity->DeletesAfterRound())
            entity->Condemn();
    }
}

// Sends what waits while a match is played: the server to all others, everybody else to the server.
// FUNCTION: 0071e8b0 ?Vf06@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf06()
{
    if (!m_unknown10C || g_gameConnection.m_state != Netlib::DyconetConnection::kJoined ||
        g_gameConnection.GetGameState().m_serverState.m_value != PCNetwork::ServerState::kRunning)
        return;
    WorldUpdateHistory* history;
    if (m_decidesTeams)
    {
        history = m_history;
    }
    else
    {
        history = g_gameConnection.m_localGameClient->m_history;
        if (!history)
            return;
    }
    if (history->HasUpdates())
        history->SendAll(1);
}

// Prepares the world objects for a match in which another machine is the server.
// FUNCTION: 0071f210 ?Vf1B@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf1B()
{
    m_decidesTeams = false;
    m_unknown10C = true;
    SetNodePoolMode(1, 0);
    delete m_history;
    m_history = new (g_shadowrunHeap) WorldUpdateHistory(Netlib::DyconetConnectionIndex(0));
}

// Prepares the world objects for a match in which this machine is the server.
// FUNCTION: 0071f2c0 ?Vf1D@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf1D()
{
    m_decidesTeams = true;
    m_unknown10C = true;
    SetNodePoolMode(1, 1);
    delete m_history;
    m_history = new (g_shadowrunHeap) WorldUpdateHistory(Netlib::DyconetConnectionIndex(0));
}

// Throws away all waiting world changes and world updates.
// FUNCTION: 007211d0 ?Vf21@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf21()
{
    DeleteUpdates(&m_updates);
    for (WeaponUses::iterator i = m_weaponUses.begin(); i != m_weaponUses.end(); ++i)
        delete *i;
    m_weaponUses.clear();
}

// Applies the waiting data to its objects, as far as they still exist, and empties the waiting list.
// FUNCTION: 00721260 ?UseWeapons@ObjectManager@sr@@QAEXXZ
void ObjectManager::UseWeapons()
{
    for (WeaponUses::iterator i = m_weaponUses.begin(); i != m_weaponUses.end();)
    {
        WeaponUseMessage* message = *i;
        ++i;
        Weapon* weapon = message->m_weapon.LookUp();
        if (weapon)
            weapon->UseFromMessage(&message->m_use);
        delete message;
    }
    m_weaponUses.clear();
}

// The original keeps the result of the compare in memory before it is passed on.
inline const bool& AsReference(const bool& value) { return value; }

// The server is another machine now, or this one.
// FUNCTION: 00723220 ?Vf24@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf24()
{
    m_decidesTeams = g_gameConnection.IsAuthority();
    if (m_decidesTeams)
        SetNodePoolMode(1, 1);
    else
        SetNodePoolMode(1, 0);
    if (g_gameType)
        ((Adept::GameTypeRounds*)g_gameType)->AllowExtraBuyTime();

    ObjectListBase::Iterator i(m_tracked);
    i.First();
    while (Adept::Entity* entity = (Adept::Entity*)i.GetObject())
    {
        i.Next();
        entity->Vf16();
    }

    Netlib::DyconetClient* own = g_gameConnection.m_hostGameClient;
    ObjectListBase::Iterator j(m_players);
    j.First();
    while (Adept::Player* player = (Adept::Player*)j.GetObject())
    {
        j.Next();
        player->SetVf14(AsReference(player->GetConnection() == own->m_identifier));
    }
    ObjectListBase::Iterator k(m_setAsidePlayers);
    k.First();
    while (Adept::Player* player = (Adept::Player*)k.GetObject())
    {
        k.Next();
        player->SetVf14(AsReference(player->GetConnection() == own->m_identifier));
    }

    if (m_history)
        m_history->Clear();
    Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
    Netlib::DyconetHiveState::ClientMap::Iterator client = clients.Begin();
    while (client != clients.End())
    {
        PCNetwork::GameClient* gameClient = dynamic_cast<PCNetwork::GameClient*>(client.GetValue());
        client.MoveNext();
        if (gameClient->m_history)
            gameClient->m_history->Clear();
    }
    GAME_LOG(0, "timetrack", ("--------------------------AuthorityChanged"));
}

// Deletes the tracked objects that must vanish after a round and empties the lists that limit objects per team.
// FUNCTION: 007234d0 ?DeleteTrackedObjects@ObjectManager@sr@@QAEXXZ
void ObjectManager::DeleteTrackedObjects()
{
    GAME_LOG(1, "cacheclean", ("ClearTrackedDynamicEntities"));
    ObjectListBase::Iterator i(m_tracked);
    i.First();
    for (Adept::Entity* entity = (Adept::Entity*)i.GetObject(); entity; entity = (Adept::Entity*)i.GetObject())
    {
        i.Next();
        if (!entity->IsRemoved() && entity->DeletesAfterRound())
            entity->Condemn();
    }
    Limits::iterator limit = m_limits.begin();
    m_maxPerTeam = -1;
    while (limit != m_limits.end())
    {
        delete *limit;
        m_limits.erase(limit);
    }
}

// Applies waiting data to the world objects while this client is allowed to take part in the match.
// FUNCTION: 007236c0 ?Vf1A@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf1A()
{
    Netlib::NetworkLockHolder lock;
    if (g_network && g_gameConnection.m_state != Netlib::DyconetConnection::kDisconnected && g_gameConnection.m_localGameClient &&
        g_gameConnection.m_localGameClient->IsRunning())
        UseWeapons();
}

// FUNCTION: 00723d80 ??1ObjectManager@sr@@QAE@XZ
ObjectManager::~ObjectManager()
{
    Vf21();
    Limits::iterator limit = m_limits.begin();
    while (limit != m_limits.end())
    {
        delete *limit;
        limit = m_limits.erase(limit);
    }
    delete m_history;
}

// Sets the flag at +0x7c. What it is for is not known.
// FUNCTION: 00723f00 ?Vf07@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf07() { m_unknown7C = true; }

// Clears the flag at +0x7c. What it is for is not known.
// FUNCTION: 00723f10 ?Vf08@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf08() { m_unknown7C = false; }

// FUNCTION: 00723f20 ?Vf15@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf15() {}

// FUNCTION: 00723f30 ?Vf1F@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf1F() {}

// FUNCTION: 00723f40 ?Vf20@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf20() {}

// Sets the flag at +0x170. Called when a game mode is activated; nothing in this file reads the flag.
// FUNCTION: 00723f50 ?Vf04@ObjectManager@sr@@UAEXXZ
void ObjectManager::Vf04() { m_unknown170 = true; }

// FUNCTION: 007248b0 ??0ObjectManager@sr@@QAE@_N@Z
ObjectManager::ObjectManager(bool usesThreads) : Adept::EntityManager(usesThreads), m_artifact(0)
{
    m_unknown170 = false;
    m_unknown178 = 0.0;
    m_maxPerTeam = -1;
    m_history = 0;
}
}

namespace Adept
{
// Only objects in the first pool of handles count; the numbers are those of their classes.
// FUNCTION: 0071f370 ?IsSentObject@EntityManager@Adept@@QAE_NPBVEntity@2@@Z
bool EntityManager::IsSentObject(const Entity* object)
{
    int pool;
    unsigned short place;
    HandleIndex index;
    index.m_value = object->GetHandleIndex();
    index.GetPlace(&pool, &place);
    if (pool != 1)
        return false;
    switch (object->GetClass()->GetId() & 0xfff)
    {
    case 3:
    case 18:
    case 30:
    case 43:
    case 129:
    case 177:
    case 351:
        return true;
    }
    return false;
}
}
