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
#include "SrWeapon.h"

namespace sr
{
class Biped;
class srAI;
class WeaponModel;
class Projectile;

// How many it has, and the most it can have. The name is ours.
struct Stock
{
    int m_count;
    int m_max;
};

// The two kinds of things that lie near a character. The names are ours.
struct NearbyWeapon
{
    ObjectHandle<Weapon> m_weapon;                                // +0x00
    int                       m_unknown04[3];                          // +0x04
    float                     m_distanceSquared;                       // +0x10
};
struct NearbyItem
{
    int                       m_unknown00;                             // +0x00
    ObjectHandle<Projectile>  m_item;                                  // +0x04
    int                       m_unknown08[2];                          // +0x08
    float                     m_distanceSquared;                       // +0x10
};

class srAIEntity : public gaia::AIEntity
{
public:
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
    FloatRange GetRange() const { return m_range; }
    // Whether rounds are left for that weapon.
    // INLINE: 00804220 ?HasRoundsFor@srAIEntity@sr@@QBE_NH@Z
    bool HasRoundsFor(int weapon) const { return m_hasNoWeapon[weapon] ? 0 : m_reserves[weapon] + m_numRounds > 0; }
    // For SmartLink: the object to lock on to, or none.
    void SetLockTarget(unsigned short objectId);                       // 0x00952c90
    void SetUnknown40C(int value);                                     // 0x00952bf0
    // Points with one value for all of them. What it is for is not known.
    void SetPoints(const Array<Vec3>& points, const float& value);     // 0x00954790
    void ClearLockTarget();                                            // 0x00952cb0
    bool HasMagicOrTech(const int& item);                              // 0x00952b20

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
    Weapon* FindRoundsFor(int weapon);                            // 0x00953540

    ObjectHandle<Biped> m_biped;                                       // +0x1d0
    srAI*               m_srOwner;                                     // +0x1d4
    int                 m_stance;                                      // +0x1d8
    int                 m_unknown1DC;                                  // +0x1dc
    bool                m_unknown1E0;                                  // +0x1e0
    bool                m_unknown1E1;                                  // +0x1e1
    bool                m_unknown1E2;                                  // +0x1e2
    bool                m_unknown1E3;                                  // +0x1e3
    bool                m_isSlotBusy;                                  // +0x1e4
    bool                m_isTechBusy;                                  // +0x1e5
    bool                m_unknown1E6;                                  // +0x1e6
    bool                m_unknown1E7;                                  // +0x1e7
    bool                m_unknown1E8;                                  // +0x1e8
    bool                m_isLeaningOut;                                // +0x1e9
    float               m_unknown1EC[3];                               // +0x1ec
    float               m_unknown1F8;                                  // +0x1f8
    int                 m_unknown1FC;                                  // +0x1fc
    int                 m_unknown200;                                  // +0x200
    int                 m_unknown204;                                  // +0x204
    int                 m_unknown208;                                  // +0x208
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
    char                m_unknown233[0x21];                            // +0x233
    const WeaponModel*  m_weapon;                                      // +0x254  the settings of the weapon in the hand
    const WeaponModel*  m_otherWeapon;                                 // +0x258  those of the other weapon
    float               m_accuracy;                                    // +0x25c
    // Rounds of the two weapons: beside the magazines, and the most they can have.
    int                 m_reserves[2];                                 // +0x260
    int                 m_maxReserves[2];                              // +0x268
    int                 m_numRounds;                                   // +0x270  in the magazine
    int                 m_unknown274;                                  // +0x274
    int                 m_magazineSize;                                // +0x278
    int                 m_unknown27C;                                  // +0x27c
    FloatRange          m_range;                                       // +0x280  at which the weapon in the hand is good
    char                m_unknown288[8];                               // +0x288
    float               m_unknown290;                                  // +0x290  so far away it closes in on a target
    int                 m_unknown294;                                  // +0x294
    float               m_shotTime;                                    // +0x298  the name is a guess
    bool                m_hasNoWeapon[2];                              // +0x29c  the name is a guess
    bool                m_unknown29E;                                  // +0x29e
    bool                m_unknown29F;                                  // +0x29f
    bool                m_unknown2A0;                                  // +0x2a0
    char                m_unknown2A1[7];                               // +0x2a1
    ResourceId          m_weaponIds[2];                                // +0x2a8  of the two weapons
    char                m_unknown2B8[0x20];                            // +0x2b8
    std::vector<NearbyWeapon, GaiaAllocator<NearbyWeapon> > m_nearbyWeapons;   // +0x2d8
    std::vector<NearbyItem, GaiaAllocator<NearbyItem> >     m_nearbyItems;     // +0x2e8
    // To which it has found no way.
    ObjectList<Weapon> m_unreachableWeapons;                      // +0x2f8
    ObjectList<Projectile>  m_unreachableItems;                        // +0x308
    Weapon*        m_weaponToTake;                                // +0x318  a command
    char                m_unknown31C;                                  // +0x31c
    bool                m_unknown31D;                                  // +0x31d
    bool                m_unknown31E;                                  // +0x31e
    bool                m_unknown31F;                                  // +0x31f
    bool                m_unknown320;                                  // +0x320
    bool                m_unknown321;                                  // +0x321
    bool                m_unknown322;                                  // +0x322
    bool                m_unknown323;                                  // +0x323
    bool                m_unknown324;                                  // +0x324
    bool                m_hasUnknown324;                               // +0x325
    bool                m_throwsAMGrenade;                             // +0x326  a command
    bool                m_throwsGrenade;                               // +0x327  a command
    char                m_unknown328[8];                               // +0x328
    int                 m_numAMGrenades;                               // +0x330  the name is a guess
    int                 m_unknown334;                                  // +0x334
    Stock               m_grenades;                                    // +0x338  the name is a guess
    int                 m_unknown340[2];                               // +0x340
    int                 m_unknown348;                                  // +0x348  a command
    char                m_unknown34C[0xc];                             // +0x34c
    float               m_essence;                                     // +0x358
    char                m_unknown35C[0xc];                             // +0x35c
    int                 m_unknown368;                                  // +0x368
    char                m_unknown36C[0x1c];                            // +0x36c
    int                 m_slots[5];                                    // +0x388  0 while the slot is free
    char                m_unknown39C[0x61];                            // +0x39c
    bool                m_hasMinion;                                   // +0x3fd
    char                m_unknown3FE[2];                               // +0x3fe
    float               m_unknown400;                                  // +0x400  how near it goes to a body for Resurrection
    bool                m_unknown404;                                  // +0x404
    char                m_unknown405[7];                               // +0x405
    int                 m_unknown40C;                                  // +0x40c
    char                m_unknown410[6];                               // +0x410
    bool                m_hasLockCommand;                              // +0x416
    unsigned short      m_lockTarget;                                  // +0x418  for SmartLink; the name is a guess
    char                m_unknown41A[0x1a];                            // +0x41a
    int                 m_unknown434;                                  // +0x434
    char                m_unknown438[0x12];                            // +0x438
    bool                m_unknown44A;                                  // +0x44a
    char                m_unknown44B[2];                               // +0x44b
    bool                m_unknown44D;                                  // +0x44d
    bool                m_unknown44E;                                  // +0x44e
    bool                m_unknown44F;                                  // +0x44f
    Vec3                m_wanderPlace;                                 // +0x450  a new home for State_Wander; the name is a guess
};
}
