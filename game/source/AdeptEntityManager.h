// Keeps the list of all game objects and the time of the game.
#pragma once

#include "TeamId.h"

namespace Adept
{
class Entity;
class Player;

// Only what the files here use.
class EntityManager
{
public:
    virtual void Vf00(); virtual void Vf01(); virtual void Vf02();
    virtual void RequestTeam(Player* player, TeamId team);
    virtual void Vf04();
    virtual bool DestroyWaitingObjects();                              // 0x004ed9f0
    virtual void Vf06(); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B();
    virtual void Vf0C(); virtual void Vf0D(); virtual void Vf0E(); virtual void Vf0F();
    virtual void Vf10(); virtual void Vf11(); virtual void Vf12(); virtual void Vf13();
    virtual void Vf14(); virtual void Vf15();
    // The world waits until these objects are ready.
    virtual void AddWaitingObject(Entity* object);                     // 0x004edbb0

    unsigned GetMilliseconds() const { return m_milliseconds; }

private:
    char     m_unknown04[0x109];                                       // +0x04

public:
    bool     m_decidesTeams;                                           // +0x10d  the name is a guess

private:
    char     m_unknown10E[0x26];                                       // +0x10e
    unsigned m_milliseconds;                                           // +0x134
};
}
extern Adept::EntityManager* g_entityManager;                          // 0x01279074
