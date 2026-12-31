// The changes of the world that the server decides and tells the other machines: who takes part, which objects there are, what the
// characters carry. Each change is a message of its own; a machine carries them out in the order of their numbers. The class names are
// those of the exe, most of them from the texts of the log.
#pragma once

#include "Array.h"
#include "Bitstream.h"
#include "DyconetIdentifier.h"
#include "GameMath.h"
#include "GameMemory.h"
#include "LocalUser.h"
#include "PlayerIdentifier.h"
#include "ResourceId.h"
#include "TeamId.h"
#include "UserName.h"

namespace Adept { class Entity; }

extern void* g_shadowrunHeap;                                          // 0x01942e4c  the name is ours

namespace sr
{
class Biped;
class Object;
class Projectile;
class srPlayer;
class Weapon;
struct LockedUpdates;

class StateOfTheWorldChange
{
public:
    // In the order of the table at 0x01106460; the machines tell each other these numbers.
    enum Kind
    {
        kPlayerAdded,
        kPlayerAlignment,
        kPlayerAbandoned,
        kPlayerRemoved,
        kEntityAdded,
        kEntityRemoved,
        kEntityAlignment,
        kObjectGroupID,
        kPlayerBindBiped,
        kPlayerInventory,
        kBipedInventory,
        kBipedWeapon,
        kBipedSlave,
        kWorldReset,
        kBipedProjectile,
        kBipedResurrection,
        kBipedBleedOut,
        kPlayerRespawnSync,
        kWeaponAmmo,
        kPlayerObserveBiped,
        kMinionSeal,
        kPlayerSpectator,
        kPlayerConnectToWorld,
        kNumKinds
    };
    // What a player or a character gets or loses.
    enum ItemKind { kMagic, kTech };
    enum Transaction { kAdd, kRemove };
    enum { kLastMagic = 8, kFirstTech = 10, kLastTech = 19 };          // magic and tech share one row of numbers

    // How the changes of one kind are made.
    struct Type
    {
        StateOfTheWorldChange* (*m_create)();                          // +0x00  empty, to read it from the network
        void (*m_queueAll)(LockedUpdates*);                            // +0x04  for a player who joins a running match
        const char* m_name;                                            // +0x08
    };

    StateOfTheWorldChange();                                           // 0x00938e00  takes the next number
    virtual ~StateOfTheWorldChange();
    virtual int  GetKind() = 0;
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();

    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_shadowrunHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    const int& GetNumber() const { return m_number; }
    void SetNumber(int number) { m_number = number; }

    static Type s_types[kNumKinds];                                    // 0x01106460

protected:
    bool m_isFilled;                                                   // +0x04  the name is a guess
    int  m_number;                                                     // +0x08
};

// Somebody takes part from now on.
class PlayerAddedChange : public StateOfTheWorldChange
{
public:
    enum { kNumTechs = 10, kNumMagics = 9 };

    PlayerAddedChange() : m_place(Netlib::LocalUserIndex::kNobody), m_name(Netlib::UserName::kEmpty) {}
    PlayerAddedChange(srPlayer* player);                               // 0x00948b90
    virtual int  GetKind() { return kPlayerAdded; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new PlayerAddedChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    Adept::PlayerIdentifier             m_player;                      // +0x10
    Netlib::UserIdentifier              m_user;                        // +0x60
    Netlib::DyconetConnectionIdentifier m_connection;                  // +0xb0
    Netlib::LocalUserIndex              m_place;                       // +0x100
    int                                 m_team;                        // +0x104
    bool                                m_isBot;                       // +0x108
    bool                                m_isAbandoned;                 // +0x109
    bool                                m_hasMagic[kNumMagics];        // +0x10a
    bool                                m_hasTech[kNumTechs];          // +0x113
    Netlib::UserName                    m_name;                        // +0x11e
    ResourceId                          m_look;                        // +0x160
};

// Somebody has left, but his place in the match is kept for him.
class PlayerAbandonedChange : public StateOfTheWorldChange
{
public:
    PlayerAbandonedChange() {}
    PlayerAbandonedChange(srPlayer* player);                           // 0x00948dd0
    virtual int  GetKind() { return kPlayerAbandoned; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new PlayerAbandonedChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    Adept::PlayerIdentifier m_player;                                  // +0x10
};

// A player changes the team.
class PlayerAlignmentChange : public StateOfTheWorldChange
{
public:
    PlayerAlignmentChange() {}
    PlayerAlignmentChange(srPlayer* player, TeamId team);              // 0x00948e20
    virtual int  GetKind() { return kPlayerAlignment; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new PlayerAlignmentChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    Adept::PlayerIdentifier m_player;                                  // +0x10
    int                     m_team;                                    // +0x60
};

// Somebody takes part no longer.
class PlayerRemovedChange : public StateOfTheWorldChange
{
public:
    PlayerRemovedChange() {}
    PlayerRemovedChange(srPlayer* player);                             // 0x00948e80
    virtual int  GetKind() { return kPlayerRemoved; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new PlayerRemovedChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    Adept::PlayerIdentifier m_player;                                  // +0x10
};

// A player gets a character or lets go of it.
class PlayerBindBipedChange : public StateOfTheWorldChange
{
public:
    PlayerBindBipedChange() {}
    // The player steers the character from now on. The second mark goes on to srPlayer::BindCharacter; its meaning is not known.
    PlayerBindBipedChange(srPlayer* player, Adept::Entity* character, bool isBound, bool unknown);   // 0x0094c5e0
    virtual int  GetKind() { return kPlayerBindBiped; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new PlayerBindBipedChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    Adept::PlayerIdentifier m_player;                                  // +0x10
    unsigned short          m_character;                               // +0x60  the place in the table of handles, here and below
    bool                    m_isBound;                                 // +0x62
    bool                    m_unknown63;                               // +0x63
    Vec3                    m_position;                                // +0x64
    Quaternion              m_rotation;                                // +0x70
};

// The machine of a player has loaded the world, or is about to do it.
class PlayerConnectToWorldChange : public StateOfTheWorldChange
{
public:
    PlayerConnectToWorldChange() {}
    PlayerConnectToWorldChange(srPlayer* player, bool isConnected);    // 0x00949090
    virtual int  GetKind() { return kPlayerConnectToWorld; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new PlayerConnectToWorldChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    Adept::PlayerIdentifier m_player;                                  // +0x10
    bool                    m_isConnected;                             // +0x60
};

// There is a new object.
class EntityAddedChange : public StateOfTheWorldChange
{
public:
    EntityAddedChange() {}
    EntityAddedChange(Adept::Entity* entity);                          // 0x0094cad0
    virtual int  GetKind() { return kEntityAdded; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new EntityAddedChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    Vec3           m_position;                                         // +0x0c
    Quaternion     m_rotation;                                         // +0x20
    ResourceId     m_resource;                                         // +0x30
    unsigned short m_entity;                                           // +0x38
};

// An object is no longer there.
class EntityRemovedChange : public StateOfTheWorldChange
{
public:
    EntityRemovedChange() {}
    EntityRemovedChange(Adept::Entity* entity);                        // 0x00947130
    virtual int  GetKind() { return kEntityRemoved; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new EntityRemovedChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    unsigned short m_entity;                                           // +0x0c
};

// An object belongs to another team.
class EntityAlignmentChange : public StateOfTheWorldChange
{
public:
    EntityAlignmentChange() {}
    EntityAlignmentChange(Adept::Entity* entity, int team);            // 0x00947160
    virtual int  GetKind() { return kEntityAlignment; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new EntityAlignmentChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    unsigned short m_entity;                                           // +0x0c
    int            m_team;                                             // +0x10
};

// An object belongs to another group.
class ObjectGroupIDChange : public StateOfTheWorldChange
{
public:
    ObjectGroupIDChange() {}
    ObjectGroupIDChange(Adept::Entity* entity, int group);             // 0x00947290
    virtual int  GetKind() { return kObjectGroupID; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new ObjectGroupIDChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    unsigned short m_entity;                                           // +0x0c
    int            m_group;                                            // +0x10
};

// A player only watches from now on, or no longer.
class PlayerSpectatorChange : public StateOfTheWorldChange
{
public:
    PlayerSpectatorChange() {}
    PlayerSpectatorChange(srPlayer* player, bool isSpectator);         // 0x00949b30
    virtual int  GetKind() { return kPlayerSpectator; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new PlayerSpectatorChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    Adept::PlayerIdentifier m_player;                                  // +0x10
    bool                    m_isSpectator;                             // +0x60
};

// A player has bought or lost a tech or a magic.
class PlayerInventoryChange : public StateOfTheWorldChange
{
public:
    PlayerInventoryChange() {}
    PlayerInventoryChange(srPlayer* player, unsigned item, bool isAdded, int slot);   // 0x00949c50
    virtual int  GetKind() { return kPlayerInventory; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new PlayerInventoryChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    Adept::PlayerIdentifier m_player;                                  // +0x10
    int                     m_kind;                                    // +0x60  see ItemKind
    int                     m_transaction;                             // +0x64
    unsigned                m_magic;                                   // +0x68
    unsigned                m_tech;                                    // +0x6c
    int                     m_slot;                                    // +0x70  the quick slot
};

// A character takes a weapon or lets go of it.
class BipedWeaponChange : public StateOfTheWorldChange
{
public:
    BipedWeaponChange() {}
    // The character gets the weapon.
    BipedWeaponChange(Biped* character, Weapon* weapon, unsigned char slot);           // 0x00947610
    // The weapon leaves the character that has it.
    explicit BipedWeaponChange(Weapon* weapon);                        // 0x009476a0
    virtual int  GetKind() { return kBipedWeapon; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new BipedWeaponChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    unsigned short m_weapon;                                           // +0x0c
    unsigned short m_character;                                        // +0x0e
    unsigned char  m_slot;                                             // +0x10
    bool           m_isAttached;                                       // +0x11
    long           m_reserve;                                          // +0x14
    long           m_clip;                                             // +0x18
};

// A character takes, throws or drops a grenade or the like.
class BipedProjectileChange : public StateOfTheWorldChange
{
public:
    BipedProjectileChange() {}
    // The character gets the grenade or the like.
    BipedProjectileChange(Biped* character, Projectile* projectile, int group, unsigned char slot, bool isPurchased);   // 0x0094e0e0
    // It leaves the character that has it.
    BipedProjectileChange(Projectile* projectile, bool isThrown, Angles angles, Vec3 position);   // 0x009476d0
    virtual int  GetKind() { return kBipedProjectile; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new BipedProjectileChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    unsigned short m_projectile;                                       // +0x0c
    unsigned short m_character;                                        // +0x0e
    int            m_group;                                            // +0x10
    unsigned char  m_slot;                                             // +0x14
    Angles         m_angles;                                           // +0x18
    Vec3           m_position;                                         // +0x24
    bool           m_isPurchased;                                      // +0x30
    bool           m_isThrown;                                         // +0x31
    bool           m_isAttached;                                       // +0x32
};

// A character gets or loses a tech or a magic.
class BipedInventoryChange : public StateOfTheWorldChange
{
public:
    BipedInventoryChange() {}
    BipedInventoryChange(Biped* character, unsigned item, bool isAdded, int slot);   // 0x00947750
    virtual int  GetKind() { return kBipedInventory; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new BipedInventoryChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    unsigned short m_character;                                        // +0x0c
    int            m_kind;                                             // +0x10  see ItemKind
    int            m_transaction;                                      // +0x14
    unsigned       m_magic;                                            // +0x18
    unsigned       m_tech;                                             // +0x1c
    int            m_slot;                                             // +0x20  the quick slot
};

// An object that a tech or a magic has made, such as a minion, is joined to its character or taken from it.
class BipedSlaveChange : public StateOfTheWorldChange
{
public:
    BipedSlaveChange() {}
    BipedSlaveChange(Biped* character, unsigned item, Object* slave, bool isAdded);   // 0x00947ac0
    virtual int  GetKind() { return kBipedSlave; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new BipedSlaveChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    unsigned short m_character;                                        // +0x0c
    unsigned short m_slave;                                            // +0x0e
    int            m_kind;                                             // +0x10  see ItemKind
    int            m_transaction;                                      // +0x14
    unsigned       m_magic;                                            // +0x18
    unsigned       m_tech;                                             // +0x1c
};

// All goes back to the start of a round.
class WorldResetChange : public StateOfTheWorldChange
{
public:
    WorldResetChange() {}
    explicit WorldResetChange(bool unused);                            // 0x00946b10  to send it; the type of the argument is a guess
    virtual int  GetKind() { return kWorldReset; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new WorldResetChange; }
    static void QueueAll(LockedUpdates* changes);
};

// A character that was brought back to life by a magician who no longer holds the spell loses its health bit by bit.
class BipedBleedOutChange : public StateOfTheWorldChange
{
public:
    BipedBleedOutChange() {}
    // The two effects are for the start. The reason: 1 the one who brought him back let go of him, 2 a hit.
    BipedBleedOutChange(Biped* character, bool isBleeding, bool isOwnerDead, ResourceId effect1, ResourceId effect2, int reason);   // 0x00948650
    virtual int  GetKind() { return kBipedBleedOut; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new BipedBleedOutChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    ResourceId     m_effect1;                                          // +0x10
    ResourceId     m_effect2;                                          // +0x18
    unsigned short m_character;                                        // +0x20
    bool           m_isBleeding;                                       // +0x22
    bool           m_isOwnerDead;                                      // +0x23
    unsigned long  m_reason;                                           // +0x24
};

// A player need not wait any longer until he comes back. Its name in the exe has no "Change".
class PlayerRespawnSync : public StateOfTheWorldChange
{
public:
    PlayerRespawnSync() {}
    PlayerRespawnSync(srPlayer* player);                               // 0x0094b240
    virtual int  GetKind() { return kPlayerRespawnSync; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new PlayerRespawnSync; }
    static void QueueAll(LockedUpdates* changes);

private:
    Adept::PlayerIdentifier m_player;                                  // +0x10
};

// The rounds of a weapon change: some move over from another weapon, or it gets new numbers.
class WeaponAmmoChange : public StateOfTheWorldChange
{
public:
    WeaponAmmoChange() {}
    // The source may be 0; then the rounds come from nowhere.
    WeaponAmmoChange(const Weapon* source, const Weapon* destination, int rounds);   // 0x00948910
    WeaponAmmoChange(const Weapon* weapon, int reserve, int clip);     // 0x00948960
    virtual int  GetKind() { return kWeaponAmmo; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new WeaponAmmoChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    bool           m_hasSource;                                        // +0x0c
    unsigned short m_source;                                           // +0x0e
    unsigned short m_destination;                                      // +0x10
    bool           m_isTransfer;                                       // +0x12
    long           m_rounds;                                           // +0x14
    long           m_reserve;                                          // +0x18
    long           m_clip;                                             // +0x1c
};

// Which character a player watches. No longer in use: all functions only report that.
class PlayerObserveBipedChange : public StateOfTheWorldChange
{
public:
    PlayerObserveBipedChange() {}
    PlayerObserveBipedChange(srPlayer* player, Biped* character);      // 0x009489a0
    virtual int  GetKind() { return kPlayerObserveBiped; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new PlayerObserveBipedChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    Adept::PlayerIdentifier m_player;                                  // +0x10
    unsigned short          m_character;                               // +0x60  nothing uses it; only the size of the class is known
};

// The seal of a minion: the effect that shows what it hunts or guards.
class MinionSealChange : public StateOfTheWorldChange
{
public:
    MinionSealChange() {}
    // The target may be 0; then the seal lies on the ground.
    MinionSealChange(Biped* magician, Biped* minion, Adept::Entity* target, const Vec3& place);   // 0x00948a20
    virtual int  GetKind() { return kMinionSeal; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new MinionSealChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    unsigned short m_magician;                                         // +0x0c
    unsigned short m_target;                                           // +0x0e  0 for none
    unsigned short m_minion;                                           // +0x10
    Vec3           m_place;                                            // +0x14
};

// A magician brings characters back to life.
class BipedResurrectionChange : public StateOfTheWorldChange
{
public:
    BipedResurrectionChange() {}
    virtual ~BipedResurrectionChange() {}
    // The characters by their places in the table of handles; hold is the number under which the caster holds back essence.
    BipedResurrectionChange(Biped* caster, Array<unsigned short>& characters, int hold, int cost);   // 0x0094aea0
    virtual int  GetKind() { return kBipedResurrection; }
    virtual void Encode(Netlib::Bitstream* stream);
    virtual void Decode(Netlib::Bitstream* stream);
    virtual void Apply();
    static StateOfTheWorldChange* Create() { return new BipedResurrectionChange; }
    static void QueueAll(LockedUpdates* changes);

private:
    Array<unsigned short> m_characters;                                // +0x0c
    unsigned short        m_caster;                                    // +0x14
    long                  m_hold;                                      // +0x18
    long                  m_cost;                                      // +0x1c
};
}
