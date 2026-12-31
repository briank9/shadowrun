// The list of all objects of Shadowrun. It also keeps the changes of the world that the machines of a match tell each other.
#pragma once

#include "AdeptEntityManager.h"
#include "ObjectList.h"
#include "ResourceId.h"
#include "SrWorldUpdates.h"
#include "TeamId.h"
#include <list>
#include <vector>

extern const TeamId g_noTeam;                                          // 0x010f1e8c  0xfe

namespace sr
{
class WorldUpdateCollection;
class Object;
class Projectile;
class srPlayer;
class Weapon;

class Biped;

class ObjectManager : public Adept::EntityManager
{
public:
    static void RegisterClass();                                       // 0x0071d9c0  empty: it is no Node
    static void UnregisterClass();                                     // 0x0071d9d0  empty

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
    void ReportLanding(Biped* biped, float damage);                    // 0x007209b0  tells the server; the name is ours
    // The weapon comes to the character or leaves him.
    void SendWeaponChange(Biped* character, Weapon* weapon, unsigned char slot, bool isPickedUp);   // 0x00720040
    void SendThrow(Biped* character, Projectile* projectile, const Angles& angles, Vec3 position);   // 0x007207e0
    // The character takes the ammunition of a weapon that lies around.
    bool RequestAmmo(Biped* character, Weapon* weapon);                // 0x00720220
    void QueueChange(StateOfTheWorldChange* change);                             // 0x007249d0
    // An object belongs to a magic of a character from now on, or not any more. The name is ours.
    void QueueBindingChange(Biped* owner, int equipment, Object* object, bool isBound);    // 0x00726830
    void QueueBindingChange2(Biped* owner, int equipment, Object* object, bool isBound);   // 0x007268e0  nobody calls it
    // The crystals of the magic Strangle: a team may only have some of them, the oldest one vanishes when there are too many.
    void AddCrystal(Object* crystal, Biped* owner, int limit);         // 0x007275b0
    void RemoveCrystal(Object* crystal, Biped* owner);                 // 0x00720700
    // A character gets or loses a magic or a tech; unknown is the place in the menu, perhaps. The names are ours.
    void QueueMagicChange(Biped* biped, int magic, bool isAdded, int unknown);  // 0x007266d0
    void QueueTechChange(Biped* biped, int tech, bool isAdded, int unknown);    // 0x00726780
    // Tells all machines to make the object of a magic there. The name is ours.
    void QueueMagicObject(Biped* owner, int magic, const Vec3& place, const Angles& angles, Object* target, int group);   // 0x00722800
    // The same for a tech, with the speed of the object.
    void QueueTechObject(Biped* owner, int tech, const Vec3& place, const Angles& angles, const Vec3& velocity);          // 0x00722600
    // The object that a tech or a magic has made shall go away. Nobody calls the first two; the names are ours.
    void RequestRemoveTechObject(Biped* owner, Object* object, int tech);    // 0x00720400
    void RequestRemoveMagicObject(Biped* owner, Object* object, int magic);  // 0x00720580
    // Gives a dead player a new character there; 0 when it does not work.
    Biped* RespawnPlayer(srPlayer* player, const Vec3& position, const Angles& angles, bool isForced, bool unknown);  // 0x00724b90
    // All those whom the mode allows to come back. Nobody calls it; the name is ours.
    void RespawnPlayers();                                             // 0x007250a0
    // Asks the server to carry out his resurrection magic.
    void RequestResurrection(Biped* caster);                           // 0x0071e910
    void UseWeapons();                                                 // 0x00721260  what the other machines have reported
    // Both delete objects that do not outlive a round: those of one pool of handles, or those in the list.
    void DeletePoolObjects(int pool);                                  // 0x0071e7a0
    void DeleteTrackedObjects();                                       // 0x007234d0

    // The character that the player controls, 0 when there is none.
    Biped* FindCharacter(const Adept::PlayerIdentifier& player);       // 0x0071e720

    // Nobody calls the next six; the names are ours.
    // INLINE: 0071d910 ?StartAsClient@ObjectManager@sr@@QAEXXZ
    void StartAsClient()
    {
        m_decidesTeams = false;
        m_unknown10C = true;
    }
    // The counterpart of StartAsClient.
    // INLINE: 0071d920 ?StopAsClient@ObjectManager@sr@@QAEXXZ
    void StopAsClient() { m_unknown10C = false; }
    // This machine decides what happens.
    // INLINE: 0071d930 ?StartAsServer@ObjectManager@sr@@QAEXXZ
    void StartAsServer()
    {
        m_decidesTeams = true;
        m_unknown10C = true;
    }
    // INLINE: 0071d940 ?StopAsServer@ObjectManager@sr@@QAEXXZ
    void StopAsServer() { m_unknown10C = false; }
    // INLINE: 0071d980 ?SetHistory@ObjectManager@sr@@QAEXPAVWorldUpdateHistory@2@@Z
    void SetHistory(WorldUpdateHistory* history) { m_history = history; }
    // INLINE: 0071d990 ?GetHistory@ObjectManager@sr@@QBEPAVWorldUpdateHistory@2@XZ
    WorldUpdateHistory* GetHistory() const { return m_history; }

    // Whether this machine is the server.
    bool DecidesTeams() const { return m_decidesTeams; }

    // These ask the server for something that costs money.
    void RequestWeapon(srPlayer* player, const ResourceId& weapon, unsigned char slot, int price);     // 0x00721300
    bool RequestAmmo(srPlayer* player, const ResourceId& weapon, int price);   // 0x007214e0  false when he does not need any
    void RequestGift(srPlayer* player, srPlayer* receiver, int amount);       // 0x00721850
    // Puts a tech, a magic or a thing to throw on a button; -1 stands for none.
    void RequestQuickSlot(srPlayer* player, int slot, int tech, int magic, int item);      // 0x00721990
    void SendQuickSlot(srPlayer* player, int slot, int tech, int magic, int item);         // 0x00721b20  to all machines
    void RequestTechChange(srPlayer* player, int tech, bool isAdded, int price, int slot);      // 0x00721cc0
    void RequestMagicChange(srPlayer* player, int magic, bool isAdded, int price, int slot);    // 0x00721eb0

    // Shows an effect on all other machines.
    void SendEffect(ResourceId effect, const Matrix4x3* transform); // 0x00722ce0
    void Unknown724AF0();                                              // 0x00724af0  for a new match
    // The server gives a player a magic or a tech without asking.
    void AddMagic(srPlayer* player, int magic, bool isAdded, int slot); // 0x00726570
    void AddTech(srPlayer* player, int tech, bool isAdded, int slot);   // 0x00726620
    // Puts the updates for one object into a version of the world.
    void AddUpdates(Adept::Entity* entity, WorldUpdateCollection* updates, unsigned char* unused);            // 0x0071f550
    // The versions of what the machines tell each other: the one of the server, which has all objects, and the one of a client, which
    // has his own characters. The server chooses the settings and tells the clients about them; they compare the checksums. The name
    // comes from a text of the exe, where both have it.
    void CreateWorldUpdate(int debugLevel, int bandwidth, int magic, unsigned checksum, int version);   // 0x00723740
    void CreateWorldUpdate(PCNetwork::GameClient* client, int debugLevel, int bandwidth, unsigned magic, unsigned checksum); // 0x0071fa10
    // The server sends the changes that wait.
    void SendChanges();                                                // 0x0071f3d0
    // A machine that joins gets the whole state. Nobody calls it.
    void SendState(PCNetwork::GameClient* client);                     // 0x0071dac0
    // A shot of another machine; the weapon may be gone. Nobody calls it.
    void UseWeapon(WeaponUseMessage* message);                         // 0x0071f4f0
    // Whether something still has to happen before a round can be decided.
    static bool IsAnyFlagSet();                                        // 0x00723650

    // The thing that the modes are about, 0 when there is none.
    const ObjectHandle<Weapon>& GetArtifact() const { return m_artifact; }
    void ClearArtifact() { m_artifact = 0; }
    void ForgetArtifact() { m_artifact = 0; }
    ObjectList<Weapon>& GetWeapons() { return m_weapons; }
    ObjectList<Projectile>& GetProjectiles() { return m_projectiles; }
    // Keeps the shot that another machine has reported until the weapons take their turn.
    void AddWeaponUse(WeaponUseMessage* const& message) { m_weaponUses.push_back(message); }
    // The characters, with some other objects.
    ObjectList<Object>& GetTrackedObjects() { return m_tracked; }

private:
    friend class SrGameDataPipe;                                       // sends and reads by way of m_history

    // Objects of which a team may have only so many.
    struct LimitedObjects
    {
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

        LimitedObjects() : m_team(g_noTeam), m_count(0) {}
        // See WorldUpdateHistory.
        static void* operator new(unsigned int size, void* heap)
        {
            void* block = Mem_AllocWithTlsHeap(size, heap);
            if (block == 0)
                throw std::bad_alloc();
            return block;
        }

        ObjectList<Object> m_objects;                                  // +0x00
        TeamId             m_team;                                     // +0x10
        int                m_count;                                    // +0x14
    };
    typedef std::vector<LimitedObjects*, HeapAllocator<LimitedObjects*> > Limits;

    static __forceinline void RemoveLimited(Limits& limits, int i, const Object* object)
    {
        limits[i]->m_objects -= object;
        --limits[i]->m_count;
    }

    ObjectList<Weapon>      m_weapons;                                 // +0x138
    ObjectList<Projectile>  m_projectiles;                             // +0x148  not all of them
    ObjectHandle<Weapon>    m_artifact;                                // +0x158  a weapon with a mark at +0x428
    Limits                  m_limits;                                  // +0x15c
    int                     m_maxPerTeam;                              // +0x16c  of the objects in m_limits
    bool                    m_unknown170;                              // +0x170
    double                  m_unknown178;                              // +0x178
    std::list<WeaponUseMessage*, ShadowrunAllocator<WeaponUseMessage*> > m_weaponUses;    // +0x180
    ObjectList<Object>      m_tracked;                                 // +0x18c
    WorldUpdateHistory*     m_history;                                 // +0x19c
    LockedUpdates           m_updates;                                 // +0x1a0
};

inline ObjectManager* GetObjectManager() { return (ObjectManager*)g_entityManager; }

// Only for the characters of the players at this machine.
class LocalPlayers : public Adept::EntityManager
{
public:
    // The character of a player at this machine, 0 when he has none.
    Biped* GetBiped(const int& number);                                // 0x0071e760
};
}
