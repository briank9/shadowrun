// The list of all objects of Shadowrun. It also keeps the changes of the world that the machines of a match tell each other.
#pragma once

#include "AdeptEntityManager.h"
#include "ObjectList.h"
#include "SrWorldUpdates.h"
#include <list>
#include <vector>

namespace sr
{
class Object;
class Projectile;
class Weapon;

class ObjectManager : public Adept::EntityManager
{
public:
    ObjectManager(bool usesThreads);                                   // 0x007248b0
    ~ObjectManager();                                                  // 0x00723d80

    virtual void AddEntity(Adept::Entity* entity);                     // 0x00726be0
    virtual void RemoveEntity(Adept::Entity* entity);                  // 0x00726fc0
    virtual void SetEntityTeam(Adept::Entity* entity, TeamId team);    // 0x00726da0
    virtual void RequestTeam(Adept::Player* player, TeamId team);      // 0x00726f10
    virtual void Vf04();                                               // 0x00723f50
    virtual void Vf06();                                               // 0x0071e8b0
    virtual void Vf07();                                               // 0x00723f00
    virtual void Vf08();                                               // 0x00723f10
    virtual void RunObjects();                                         // 0x00723f60
    virtual void Vf14();                                               // 0x0071da80
    virtual void Vf15();                                               // 0x00723f20
    virtual void Vf19(double time);                                    // 0x007251a0
    virtual void Vf1A();                                               // 0x007236c0
    // For a match: another machine or this one is the server.
    virtual void Vf1B();                                               // 0x0071f210
    virtual void Vf1C();                                               // 0x0071da20  the match is over
    virtual void Vf1D();                                               // 0x0071f2c0
    virtual void Vf1E();                                               // 0x0071da30
    virtual void Vf1F();                                               // 0x00723f30
    virtual void Vf20();                                               // 0x00723f40
    virtual void Vf21();                                               // 0x007211d0  throws away what waits
    virtual void SetEntityGroup(Adept::Entity* entity, int group);     // 0x00726e60
    virtual void Vf24();                                               // 0x00723220  the server has changed
    virtual void Vf25(int time, int unknown);                                               // 0x0071e5b0

    // Only the server does that: the change goes to all machines.
    void QueueChange(WorldChange* change);                             // 0x007249d0
    void UseWeapons();                                                 // 0x00721260  what the other machines have reported
    // Both delete objects that do not outlive a round: those of one pool of handles, or those in the list.
    void DeletePoolObjects(int pool);                                  // 0x0071e7a0
    void DeleteTrackedObjects();                                       // 0x007234d0

private:
    // Objects of which a team may have only so many.
    struct LimitedObjects
    {
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

        ObjectList<Object> m_objects;                                  // +0x00
        int                m_key;                                      // +0x10
        int                m_count;                                    // +0x14
    };
    ObjectList<Weapon>      m_weapons;                                 // +0x138
    ObjectList<Projectile>  m_projectiles;                             // +0x148  not all of them
    unsigned                m_unknown158;                              // +0x158  the handle of a weapon with a mark at +0x428
    std::vector<LimitedObjects*, HeapAllocator<LimitedObjects*> > m_limits;               // +0x15c
    int                     m_unknown16C;                              // +0x16c
    bool                    m_unknown170;                              // +0x170
    double                  m_unknown178;                              // +0x178
    std::list<WeaponUseMessage*, HeapAllocator<WeaponUseMessage*> > m_weaponUses;         // +0x180
    ObjectList<Object>      m_tracked;                                 // +0x18c
    WorldUpdateHistory*     m_history;                                 // +0x19c
    LockedUpdates           m_updates;                                 // +0x1a0
};
}
