// Keeps the list of all game objects and the time of the game.
#pragma once

#include "ArrayList.h"
#include "DynamicStream.h"
#include "SharedWString.h"
#include "TeamId.h"
#include "Thread.h"
#include "TidyObjectList.h"

class ErrorList;
namespace Elemental
{
class Element;
class LightManager;
}
namespace Netlib
{
class DyconetConnectionIdentifier;
class UserIdentifier;
}

namespace sr { class NewWorldUpdate; }

namespace Adept
{
class ComponentModel;
class Entity;
class OrderForm;
class Player;
class PlayerIdentifier;

// A lock that counts the threads inside and those that wait. The name is ours.
class CountedLock
{
public:
    CountedLock()
    {
        InitializeCriticalSection(m_section);
        m_count = 0;
    }
    ~CountedLock() { DeleteCriticalSection(m_section); }

    void Enter()
    {
        EnterCriticalSection(m_section);
        InterlockedIncrement(&m_count);
    }
    void Leave()
    {
        InterlockedDecrement(&m_count);
        LeaveCriticalSection(m_section);
    }

private:
    int  m_section[6];                                                 // +0x00
    long m_count;                                                      // +0x18
};
class CountedLockGuard
{
public:
    // INLINE: 004eac20 ??0CountedLockGuard@Adept@@QAE@PAVCountedLock@1@@Z
    CountedLockGuard(CountedLock* lock) : m_lock(lock) { lock->Enter(); }
    // INLINE: 004eac50 ??1CountedLockGuard@Adept@@QAE@XZ
    ~CountedLockGuard() { m_lock->Leave(); }

private:
    CountedLock* m_lock;                                               // +0x00
};

// The objects that are deleted at the next good moment.
struct DeleteList
{
    TidyObjectList<Entity> m_entities;                                 // +0x00
    CountedLock            m_lock;                                     // +0x10
};

// The objects that the world waits for.
struct WaitingList
{
    TidyObjectList<Entity> m_entities;                                 // +0x00
    Generic::Lock          m_lock;                                     // +0x10
};

// What an object is given for one step of the game. The game makes the list of them in sr::ObjectManager.
struct EntityStep
{
    unsigned            m_flags;                                       // +0x00  those of the object when the list was made
    Entity*             m_entity;                                      // +0x04
    ComponentModel*     m_model;                                       // +0x08
    Elemental::Element* m_element;                                     // +0x0c
    float               m_time;                                        // +0x10  the length of the step in seconds
};

// Keeps the list of all game objects, the players and the orders for new objects. The game itself has sr::ObjectManager, which is made
// from this class. The name EntityManager comes from the exe; most names of functions are ours.
class __declspec(novtable) EntityManager
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    EntityManager(bool usesThreads);
    ~EntityManager();

    virtual void AddEntity(Entity* entity);                            // here 0x004ed280, in the game 0x00726be0
    virtual void RemoveEntity(Entity* entity);                         // here 0x004eb5d0, in the game 0x00726fc0
    virtual void SetEntityTeam(Entity* entity, TeamId team) = 0;       // 0x00726da0
    virtual void RequestTeam(Player* player, TeamId team) = 0;         // 0x00726f10
    virtual void Vf04() = 0;                                           // 0x00723f50
    // Deletes some of the objects that wait for it.
    virtual bool DestroyWaitingObjects();
    virtual void Vf06() = 0;                                           // 0x0071e8b0
    virtual void Vf07() = 0;                                           // 0x00723f00
    virtual void Vf08() = 0;                                           // 0x00723f10
    virtual void DeleteOrders();
    virtual void DeleteObsoleteOrders();
    virtual void RemoveOrder(OrderForm* order);
    // Both do the same.
    virtual void AddOrder(OrderForm* order);
    virtual void AddOrder2(OrderForm* order);
    virtual void CarryOutOrder(OrderForm* order);
    // Carries out orders for the given time in seconds, at least one. False when there was none.
    virtual bool CarryOutOrders(float seconds);
    // Nothing is left to wait for.
    virtual bool IsReady();
    virtual void SaveState(IO::Stream* stream, ErrorList* errors);
    virtual void LoadState(IO::Stream* stream, ErrorList* errors);
    virtual void RunObjects() = 0;                                     // 0x00723f60  makes the list of steps
    virtual void Vf14() = 0;                                           // 0x0071da80  calls FinishObjects
    virtual void Vf15() = 0;                                           // 0x00723f20
    // The world waits until these objects are ready.
    virtual void AddWaitingObject(Entity* object);
    virtual void RemoveWaitingObject(Entity* object);
    virtual bool IsWaitingObject(Entity* object);
    virtual void Vf19(double time) = 0;                                // 0x007251a0
    virtual void Vf1A() = 0;                                           // 0x007236c0
    virtual void Vf1B() = 0;                                           // 0x0071f210
    virtual void Vf1C() = 0;                                           // 0x0071da20
    virtual void Vf1D() = 0;                                           // 0x0071f2c0
    virtual void Vf1E() = 0;                                           // 0x0071da30
    virtual void Vf1F() = 0;                                           // 0x00723f30
    virtual void Vf20() = 0;                                           // 0x00723f40
    virtual void Vf21() = 0;                                           // 0x007211d0
    // INLINE: 004eab60 ?Vf22@EntityManager@Adept@@UAEXXZ
    virtual void Vf22() {}
    // The name comes from what sr::Object does with it.
    virtual void SetEntityGroup(Entity* entity, int group) = 0;        // 0x00726e60
    virtual void Vf24() = 0;                                           // 0x00723220
    virtual void Vf25(int time, int unknown) = 0;                      // 0x0071e5b0

    // Condemns all objects that go away before a saved game is loaded.
    void CondemnObjects();
    // Puts the objects into the cells of the level where they stand after a step.
    void FinishObjects();

    // The machine and the number of the player on it.
    Player* FindPlayer(const Netlib::DyconetConnectionIdentifier* connection, const int& number);
    Player* FindPlayer(const Netlib::UserIdentifier* user);
    // One of the players at this machine, 0 to 3.
    Player* FindLocalPlayer(const int& number);
    void    UpdateLocalPlayers();
    Player* FindPlayer(const PlayerIdentifier* id);
    Player* FindSetAsidePlayer(const PlayerIdentifier* id);
    Player* FindAbandonedPlayer(const PlayerIdentifier* id);
    // INLINE: 004eafc0 ?GetLocalPlayer@EntityManager@Adept@@QBEPAVPlayer@2@ABH@Z
    Player* GetLocalPlayer(const int& number) const { return m_localPlayers[number]; }
    // The same as one of its copies. The original surely has only one function and leaves the choice to cl.
    Player* GetLocalPlayerByCall(const int& number) const;

    // Whether no order waits.
    // INLINE: 007cd950 ?HasNoOrders@EntityManager@Adept@@QAE_NXZ
    bool HasNoOrders()
    {
        m_orderLock.Enter();
        bool isEmpty = m_orders.empty();
        m_orderLock.Leave();
        return isEmpty;
    }
    unsigned GetMilliseconds() const { return m_milliseconds; }
    // Whether the object is of one of the kinds whose changes the server sends to the other players. The name is ours; perhaps it is
    // a function of sr::ObjectManager.
    bool IsSentObject(const Entity* object);                           // 0x0071f370

    // INLINE: 004eaf60 ?GetPlayers@EntityManager@Adept@@QAEAAV?$ObjectList@VPlayer@Adept@@@@XZ
    ObjectList<Player>& GetPlayers() { return m_players; }
    ObjectList<Player>& GetSetAsidePlayers() { return m_setAsidePlayers; }
    ObjectList<Player>& GetAbandonedPlayers() { return m_abandonedPlayers; }
    DeleteList& GetDeleteList() { return m_deleteList; }
    int GetNumToDelete()
    {
        CountedLockGuard guard(&m_deleteList.m_lock);
        return m_deleteList.m_entities.GetCount();
    }

private:
    static void EnterCells(EntityStep* step);
    static void UpdateLights(Elemental::LightManager* manager);

protected:
    friend class sr::NewWorldUpdate;

    typedef std::list<OrderForm*, HeapAllocator<OrderForm*> > OrderList;

    bool                 m_usesThreads;                                // +0x04
    Generic::Lock        m_orderLock;                                  // +0x08
    Generic::Lock        m_entityLock;                                 // +0x24
    ObjectList<Entity>   m_entities;                                   // +0x40  all objects
    DeleteList           m_deleteList;                                 // +0x50
    bool                 m_unknown7C;                                  // +0x7c
    OrderList            m_orders;                                     // +0x80
    Player*              m_localPlayers[4];                            // +0x8c
    ObjectList<Player>   m_players;                                    // +0x9c
    ObjectList<Player>   m_setAsidePlayers;                            // +0xac  they may come back
    ObjectList<Player>   m_abandonedPlayers;                           // +0xbc  they left, but keep their place
    bool                 m_isRunning;                                  // +0xcc  RunObjects is at work
    bool                 m_isFinishing;                                // +0xcd  FinishObjects is at work
    WaitingList          m_waiting;                                    // +0xd0
    ArrayList<EntityStep> m_steps;                                     // +0xfc
    bool                 m_unknown10C;                                 // +0x10c

public:
    bool     m_decidesTeams;                                           // +0x10d  the name is a guess

private:
    IO::DynamicStream m_unknown110;                                    // +0x110

public:
    unsigned m_milliseconds;                                           // +0x134  the time of the session
};
}
extern Adept::EntityManager* g_entityManager;                          // 0x01279074
