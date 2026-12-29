// The link between the AI of a character of Shadowrun and the character: what the AI knows about weapons, magic and tech, and the
// commands for them. Only what the files here use so far; the class comes when its file is built. The names are guesses.
#pragma once

#include "AIEntity.h"
#include "AIMovement.h"
#include "Array.h"
#include "FloatRange.h"
#include "GaiaHeap.h"
#include "ObjectList.h"
#include "ResourceId.h"
#include "Magic.h"
#include "SrProjectile.h"
#include "SrWeapon.h"
#include "TimedChance.h"

extern void* g_shadowrunHeap;                                          // 0x01942e4c  the name is ours

namespace sr
{
class Biped;
class srAI;
class EquipmentModel;
class WeaponModel;
class Projectile;

// How many it has, and the most it can have. The name is ours.
struct Stock
{
    int m_count;
    int m_max;
};

// A weapon or an item, such as a grenade, that lies near a character. The names are ours.
struct NearbyThing
{
    NearbyThing() {}
    // INLINE: 00953160 ??0NearbyThing@sr@@QAE@PBVWeapon@1@HHM@Z
    NearbyThing(const Weapon* weapon, int numRounds, int reserve, float distanceSquared)
    {
        m_weapon = weapon;
        m_item = 0;
        m_numRounds = numRounds;
        m_reserve = reserve;
        m_distanceSquared = distanceSquared;
    }
    // INLINE: 009531a0 ??0NearbyThing@sr@@QAE@PBVProjectile@1@M@Z
    NearbyThing(const Projectile* item, float distanceSquared)
    {
        m_item = item;
        m_weapon = 0;
        m_distanceSquared = distanceSquared;
    }
    // INLINE: 009533c0 ??0NearbyThing@sr@@QAE@ABU01@@Z
    NearbyThing(const NearbyThing& other)
        : m_weapon(other.m_weapon), m_item(other.m_item), m_numRounds(other.m_numRounds), m_reserve(other.m_reserve),
          m_distanceSquared(other.m_distanceSquared) {}
    // INLINE: 009534a0 ??4NearbyThing@sr@@QAEAAU01@ABU01@@Z
    NearbyThing& operator=(const NearbyThing& other)
    {
        m_weapon = other.m_weapon;
        m_item = other.m_item;
        m_numRounds = other.m_numRounds;
        m_reserve = other.m_reserve;
        m_distanceSquared = other.m_distanceSquared;
        return *this;
    }

    ObjectHandle<Weapon>     m_weapon;                                 // +0x00  0 for an item
    ObjectHandle<Projectile> m_item;                                   // +0x04  0 for a weapon
    int                      m_numRounds;                              // +0x08  in the magazine; only for weapons, as the next one
    int                      m_reserve;                                // +0x0c
    float                    m_distanceSquared;                        // +0x10
};

class srAIEntity : public gaia::AIEntity
{
public:
    typedef std::vector<NearbyThing> NearbyThings;

    srAIEntity(srAI* owner);                                           // 0x00954b50
    virtual ~srAIEntity();                                             // 0x009549a0
    virtual void ReadCharacter();                                      // 0x009553e0
    virtual void SendCommands();                                       // 0x00953900
    virtual void Vf03();                                               // 0x00953200
    virtual void ReleaseCharacter();                                   // 0x00952f30
    virtual void SetCharacter(Adept::Entity* character);               // 0x00953280
    virtual void Vf07();                                               // 0x00952c80

    // Plays an animation that stands for something the character does or feels, such as a step to the side.
    void PlayAction(int action, int priority, int unknown, float speed, float unknown2);   // 0x00952c10
    void UseSlot(int slot);                                            // 0x00952bb0
    void UseTech(int tech);                                            // 0x00952bd0
    void ActAt(const Vec3& place);                                     // 0x00952f50
    FloatRange GetRange() const { return m_ranges[0]; }
    FloatRange GetRange(int weapon) const { return m_ranges[weapon]; }
    // Whether rounds are left for that weapon.
    // INLINE: 00804220 ?HasRoundsFor@srAIEntity@sr@@QBE_NH@Z
    bool HasRoundsFor(int weapon) const { return m_hasNoWeapon[weapon] ? 0 : m_reserves[weapon] + m_numRounds > 0; }
    // For SmartLink: the object to lock on to, or none.
    void SetLockTarget(unsigned short objectId);                       // 0x00952c90
    void StopTech(int tech);                                           // 0x00952bf0
    // Points with one value for all of them. What it is for is not known.
    void SetPoints(const Array<Vec3>& points, const float& value);     // 0x00954790
    void ClearLockTarget();                                            // 0x00952cb0
    bool HasMagicOrTech(const int& item);                              // 0x00952b20
    // By chance, after the factor of the team, whether paths may use Teleport now.
    bool RollsForTeleport();
    void SetUnknown230(bool value);                                    // 0x00952c60
    // Whether one of the two weapons is of that kind.
    // INLINE: 00952ef0 ?HasWeapon@srAIEntity@sr@@QBE_NUResourceId@@@Z
    bool HasWeapon(ResourceId weapon) const 
    {
        if (m_weaponIds[0] == weapon)
            return true;
        if (m_weaponIds[1] == weapon)
            return true;
        return false;
    }
    float GetDistanceToRoundsFor(int weapon);                          // 0x00953600  as a square, or -1 without any

    // The model of one of the two weapons.
    // INLINE: 00811b60 ?GetWeaponId@srAIEntity@sr@@QBE?AUResourceId@@H@Z
    ResourceId GetWeaponId(int weapon) const { return m_weaponIds[weapon]; }
    // Of the weapon in the hand and the other one.
    const WeaponModel* GetWeaponModel(int i) const { return (&m_weapon)[i]; }
    // Weapons, and items such as grenades, that lie near the character.
    // INLINE: 00814420 ?GetNumNearbyWeapons@srAIEntity@sr@@QBEHXZ
    int GetNumNearbyWeapons() const { return m_nearbyWeapons.size(); }
    // INLINE: 00814450 ?GetWeaponDistance@srAIEntity@sr@@QBEMH@Z
    float GetWeaponDistance(int i) const { return m_nearbyWeapons[i].m_distanceSquared; }
    // INLINE: 008144f0 ?GetNearbyWeapon@srAIEntity@sr@@QBEPAVWeapon@2@H@Z
    Weapon* GetNearbyWeapon(int i) const { return m_nearbyWeapons[i].m_weapon.LookUp(); }
    // INLINE: 008158e0 ?GetNumNearbyItems@srAIEntity@sr@@QBEHXZ
    int GetNumNearbyItems() const { return m_nearbyItems.size(); }
    // INLINE: 00815910 ?GetItemDistance@srAIEntity@sr@@QBEMH@Z
    float GetItemDistance(int i) const { return m_nearbyItems[i].m_distanceSquared; }
    // INLINE: 00815a20 ?GetNearbyItem@srAIEntity@sr@@QBEPAVProjectile@2@H@Z
    Projectile* GetNearbyItem(int i) const { return m_nearbyItems[i].m_item.LookUp(); }
    // Notes a weapon that the character cannot get to, so that they do not try again.
    // INLINE: 00814cc0 ?NoteUnreachable@srAIEntity@sr@@QAEXPBVWeapon@2@@Z
    void NoteUnreachable(const Weapon* weapon) { m_unreachableWeapons += weapon; }
    void NoteUnreachable(const Projectile* item);                      // 0x008163a0  inline in Bot_Ammo.cpp
    // The nearest weapon within 50 metres that has rounds for the weapon in that hand, or 0. The name is a guess.
    Weapon* FindRoundsFor(int weapon);                                 // 0x00953540

    // Commands of a script: rounds or grenades (see m_newAmmoKind), essence, and how far a magic is recharged.
    void SetAmmo(int kind, int count)
    {
        m_hasNewAmmo = true;
        m_newAmmoKind = kind;
        m_newAmmo = count;
    }
    // INLINE: 0076ff10 ?GetEssence@srAIEntity@sr@@QBEMXZ
    float GetEssence() const { return m_essence; }
    // INLINE: 0076ff20 ?SetEssence@srAIEntity@sr@@QAEXM@Z
    void SetEssence(float essence)
    {
        m_hasNewEssence = true;
        m_newEssence = essence;
    }
    // By the number of the magic or the tech.
    // INLINE: 0076ff00 ?GetMagicState@srAIEntity@sr@@QBEHH@Z
    int GetMagicState(int magic) const { return m_slots[magic]; }
    // INLINE: 0076ff40 ?GetRecharge@srAIEntity@sr@@QBEMH@Z
    float GetRecharge(int magic) const { return (&m_minionRecharge)[magic]; }
    // INLINE: 0076ff50 ?SetRecharge@srAIEntity@sr@@QAEXHM@Z
    void SetRecharge(int magic, float share)
    {
        (&m_hasNewMinionRecharge)[magic] = true;
        (&m_newMinionRecharge)[magic] = share;
    }
    // INLINE: 0076ff70 ?IsTechOn@srAIEntity@sr@@QBE_NH@Z
    bool IsTechOn(int tech) const { return m_areTechsOn[tech - 10]; }
    void SetMinionRecharge(float share)
    {
        m_hasNewMinionRecharge = true;
        m_newMinionRecharge = share;
    }
    void SetTeleportRecharge(float share)
    {
        m_hasNewTeleportRecharge = true;
        m_newTeleportRecharge = share;
    }
    void SetTreeRecharge(float share)
    {
        m_hasNewTreeRecharge = true;
        m_newTreeRecharge = share;
    }
    void SetStrangleRecharge(float share)
    {
        m_hasNewStrangleRecharge = true;
        m_newStrangleRecharge = share;
    }
    void SetGhostRecharge(float share)
    {
        m_hasNewGhostRecharge = true;
        m_newGhostRecharge = share;
    }
    void SetGustRecharge(float share)
    {
        m_hasNewGustRecharge = true;
        m_newGustRecharge = share;
    }
    void SetResurrectionRecharge(float share)
    {
        m_hasNewResurrectionRecharge = true;
        m_newResurrectionRecharge = share;
    }

    ObjectHandle<Biped> m_biped;                                       // +0x1d0
    srAI*               m_srOwner;                                     // +0x1d4
    int                 m_stance;                                      // +0x1d8
    int                 m_unknown1DC;                                  // +0x1dc
    bool                m_unknown1E0;                                  // +0x1e0
    bool                m_unknown1E1;                                  // +0x1e1
    bool                m_unknown1E2;                                  // +0x1e2  glides
    bool                m_unknown1E3;                                  // +0x1e3  carries the artifact, or what the mode has in its place
    bool                m_isSlotBusy;                                  // +0x1e4
    bool                m_isTechBusy;                                  // +0x1e5
    bool                m_unknown1E6;                                  // +0x1e6
    bool                m_unknown1E7;                                  // +0x1e7
    bool                m_unknown1E8;                                  // +0x1e8
    bool                m_isLeaningOut;                                // +0x1e9
    float               m_unknown1EC[3];                               // +0x1ec  [0]: of the biped; [1]: its essence; [2]: when it took what m_unknown1E3 stands for
    float               m_unknown1F8;                                  // +0x1f8  when it lost what m_unknown1E3 stands for
    int                 m_unknown1FC;                                  // +0x1fc
    int                 m_unknown200;                                  // +0x200
    int                 m_unknown204;                                  // +0x204  essence that Strangle has to leave
    int                 m_unknown208;                                  // +0x208  the casts of Strangle
    Vec3                m_unknown20C;                                  // +0x20c
    gaia::PathFlags     m_pathFlags;                                   // +0x218
    int                 m_action;                                      // +0x21c
    int                 m_actionPriority;                              // +0x220
    int                 m_unknown224;                                  // +0x224
    float               m_actionSpeed;                                 // +0x228
    float               m_unknown22C;                                  // +0x22c
    bool                m_unknown230;                                  // +0x230
    bool                m_hasUnknown230;                               // +0x231
    bool                m_hasAction;                                   // +0x232
    bool                m_hasPoints;                                   // +0x233
    Array<Vec3>         m_points;                                      // +0x234
    float               m_pointsValue;                                 // +0x23c
    TimedChance         m_unknown240;                                  // +0x240
    int                 m_stepsToSearch;                               // +0x250  until it looks for things near it again
    const WeaponModel*  m_weapon;                                      // +0x254  the settings of the weapon in the hand
    const WeaponModel*  m_otherWeapon;                                 // +0x258  those of the other weapon
    float               m_accuracy;                                    // +0x25c
    // Rounds of the two weapons: beside the magazines, and the most they can have.
    int                 m_reserves[2];                                 // +0x260
    int                 m_maxReserves[2];                              // +0x268
    int                 m_numRounds;                                   // +0x270  in the magazine
    int                 m_unknown274;                                  // +0x274  the same for the other weapon
    int                 m_magazineSize;                                // +0x278
    int                 m_unknown27C;                                  // +0x27c  the same for the other weapon
    FloatRange          m_ranges[2];                                   // +0x280  at which the two weapons are good
    float               m_unknown290;                                  // +0x290  so far away it closes in on a target
    float               m_unknown294;                                  // +0x294
    float               m_shotTime;                                    // +0x298  the name is a guess
    bool                m_hasNoWeapon[2];                              // +0x29c  the name is a guess
    bool                m_unknown29E;                                  // +0x29e
    bool                m_unknown29F;                                  // +0x29f
    bool                m_unknown2A0;                                  // +0x2a0  reloads
    char                m_unknown2A1[7];                               // +0x2a1
    ResourceId          m_weaponIds[2];                                // +0x2a8  of the two weapons
    // The nearby weapons that are the same as one of its own and have rounds.
    NearbyThings m_sameWeapons[2];                                     // +0x2b8
    NearbyThings m_nearbyWeapons;                                      // +0x2d8
    NearbyThings m_nearbyItems;                                        // +0x2e8
    // To which it has found no way.
    ObjectList<Weapon> m_unreachableWeapons;                      // +0x2f8
    ObjectList<Projectile>  m_unreachableItems;                        // +0x308
    Weapon*        m_weaponToTake;                                // +0x318  a command
    bool                m_hasNewAmmo;                                  // +0x31c
    bool                m_unknown31D;                                  // +0x31d  the weapon has a value at +0x4d4 of its settings
    bool                m_unknown31E;                                  // +0x31e  the same for the other weapon
    bool                m_unknown31F;                                  // +0x31f
    bool                m_unknown320;                                  // +0x320
    bool                m_unknown321;                                  // +0x321
    bool                m_unknown322;                                  // +0x322
    bool                m_unknown323;                                  // +0x323  the weapon has a zoom
    bool                m_unknown324;                                  // +0x324
    bool                m_hasUnknown324;                               // +0x325
    bool                m_throwsAMGrenade;                             // +0x326  a command
    bool                m_throwsGrenade;                               // +0x327  a command
    int                 m_newAmmoKind;                                 // +0x328  a command: 0 and 1 for the two weapons, 2 and 3 for grenades
    int                 m_newAmmo;                                     // +0x32c
    int                 m_numAMGrenades;                               // +0x330  the name is a guess
    int                 m_unknown334;                                  // +0x334
    Stock               m_grenades;                                    // +0x338  the name is a guess
    float               m_quickSlotTime;                               // +0x340  when it filled the quick slots of its player
    int                 m_magicToCast;                                 // +0x344  a command
    int                 m_magicToStop;                                 // +0x348  a command, or -1
    Vec3                m_teleportPlace;                               // +0x34c
    float               m_essence;                                     // +0x358
    float               m_newEssence;                                  // +0x35c  a command
    bool                m_castsMagic;                                  // +0x360
    bool                m_hasNewEssence;                               // +0x361
    EquipmentModel*     m_magics[9];                                   // +0x364  0 for one that it does not have
    int                 m_slots[9];                                    // +0x388  the state of each magic, 0 when it can be cast
    // How far each magic is recharged, and the commands to set that.
    float               m_minionRecharge;                              // +0x3ac
    float               m_teleportRecharge;                            // +0x3b0
    float               m_treeRecharge;                                // +0x3b4
    float               m_strangleRecharge;                            // +0x3b8
    float               m_ghostRecharge;                               // +0x3bc
    float               m_gustRecharge;                                // +0x3c0
    float               m_resurrectionRecharge;                        // +0x3c4
    char                m_unknown3C8[8];                               // +0x3c8
    float               m_newMinionRecharge;                           // +0x3d0
    float               m_newTeleportRecharge;                         // +0x3d4
    float               m_newTreeRecharge;                             // +0x3d8
    float               m_newStrangleRecharge;                         // +0x3dc
    float               m_newGhostRecharge;                            // +0x3e0
    float               m_newGustRecharge;                             // +0x3e4
    float               m_newResurrectionRecharge;                     // +0x3e8
    char                m_unknown3EC[8];                               // +0x3ec
    bool                m_hasNewMinionRecharge;                        // +0x3f4
    bool                m_hasNewTeleportRecharge;                      // +0x3f5
    bool                m_hasNewTreeRecharge;                          // +0x3f6
    bool                m_hasNewStrangleRecharge;                      // +0x3f7
    bool                m_hasNewGhostRecharge;                         // +0x3f8
    bool                m_hasNewGustRecharge;                          // +0x3f9
    bool                m_hasNewResurrectionRecharge;                  // +0x3fa
    char                m_unknown3FB[2];                               // +0x3fb
    bool                m_hasMinion;                                   // +0x3fd
    bool                m_unknown3FE;                                  // +0x3fe  Teleport is in use
    bool                m_unknown3FF;                                  // +0x3ff  Resurrection is in use
    float               m_unknown400;                                  // +0x400  how near it goes to a body for Resurrection
    bool                m_unknown404;                                  // +0x404
    bool                m_startsTech;                                  // +0x405
    bool                m_stopsTech;                                   // +0x406
    int                 m_techToStart;                                 // +0x408  a command
    int                 m_techToStop;                                  // +0x40c  a command
    int                 m_unknown410;                                  // +0x410
    bool                m_unknown414;                                  // +0x414
    bool                m_unknown415;                                  // +0x415
    bool                m_hasLockCommand;                              // +0x416
    unsigned short      m_lockTarget;                                  // +0x418  for SmartLink; the name is a guess
    EquipmentModel*     m_techs[10];                                   // +0x41c  the numbers 10 to 19; 0 for one that it does not have
    bool                m_areTechsOn[10];                              // +0x444  the numbers 10 to 19
    bool                m_unknown44E;                                  // +0x44e
    bool                m_unknown44F;                                  // +0x44f
    Vec3                m_wanderPlace;                                 // +0x450  a new home for State_Wander; the name is a guess
    Vec3                m_unknown45C;                                  // +0x45c  another place, or GetNowhere()
    char                m_unknown468[8];                               // +0x468
};
}
