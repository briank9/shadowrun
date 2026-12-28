// Keeps the list of all game objects and the time of the game.
#pragma once

#include "ObjectList.h"
#include "SharedWString.h"
#include "TeamId.h"
#include "Thread.h"

namespace Adept
{
class Entity;
class Player;

// A lock that counts the threads inside and those that wait. The name is ours.
class CountedLock
{
public:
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
    CountedLockGuard(CountedLock* lock) : m_lock(lock) { lock->Enter(); }
    ~CountedLockGuard() { m_lock->Leave(); }

private:
    CountedLock* m_lock;                                               // +0x00
};

// The objects that are deleted at the next good moment.
struct DeleteList
{
    ObjectList<Entity> m_entities;                                     // +0x00
    CountedLock        m_lock;                                         // +0x10
};

// Only what the files here use.
class EntityManager
{
public:
    virtual void AddEntity(Entity* entity);                            // 0x00726be0
    virtual void RemoveEntity(Entity* entity);                         // 0x00726fc0
    virtual void SetEntityTeam(Entity* entity, TeamId team);           // 0x00726da0
    virtual void RequestTeam(Player* player, TeamId team);
    virtual void Vf04();
    virtual bool DestroyWaitingObjects();                              // 0x004ed9f0
    virtual void Vf06(); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B();
    virtual void Vf0C(); virtual void Vf0D(); virtual void Vf0E();
    virtual void Step(float time);                                     // this and the next two: once per frame, see Application.cpp
    virtual void Vf10(); virtual void Vf11(); virtual void Vf12();
    virtual void RunObjects();
    virtual void Vf14(); virtual void Vf15();
    // The world waits until these objects are ready.
    virtual void AddWaitingObject(Entity* object);                     // 0x004edbb0
    virtual void RemoveWaitingObject(Entity* object);                  // 0x004ed120
    virtual bool IsWaitingObject(Entity* object);                      // 0x004ece60

    unsigned GetMilliseconds() const { return m_milliseconds; }

    DeleteList& GetDeleteList() { return m_deleteList; }

private:
    char       m_unknown04[0x4c];                                      // +0x04
    DeleteList m_deleteList;                                           // +0x50
    char       m_unknown7C[0x91];                                      // +0x7c

public:
    bool     m_decidesTeams;                                           // +0x10d  the name is a guess

private:
    char     m_unknown10E[0x26];                                       // +0x10e
    unsigned m_milliseconds;                                           // +0x134
};
}
extern Adept::EntityManager* g_entityManager;                          // 0x01279074
