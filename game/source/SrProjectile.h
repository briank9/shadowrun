// Things that fly: rockets, grenades, thrown weapons and what magic sends. A character can hold some of them.
#pragma once

#include "EffectEvent.h"
#include "Motion.h"
#include "SrObject.h"

namespace sr
{
class BipedModel;
class Magic;
class OrderFormProjectile;
class ProjectileModel;

// One of four, 3 when nobody has set it. What it stands for is not known.
struct ProjectileSide
{
    ProjectileSide() : m_value(3) {}

    int m_value;
};

class Projectile : public Object
{
public:
    static void RegisterClass();                                       // 0x008d60c0
    static void UnregisterClass();                                     // 0x008cee10
    static Adept::Entity* Create(HandlePool pool);                     // 0x008d4560
    static Adept::Entity* CreateAt(HandleIndex index);                 // 0x008d5880

    Projectile(ClassData* classData);                                  // 0x008d4480
    virtual ~Projectile();                                             // 0x008d1690
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008cf1a0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008cf1d0
    virtual void Shutdown();                                           // 0x008cf1e0
    virtual void Restart();                                            // 0x008cf820
    virtual bool Vf06();                                               // 0x008cf450  gives it back to the store of spare objects
    virtual void Condemn();                                            // 0x008d0630
    virtual bool IsMovable();                                          // 0x008d17d0
    virtual void SwitchOff();                                          // 0x008d5860
    virtual void StartLoading();                                       // 0x008d57e0
    virtual void Vf1D();                                               // 0x008d07a0
    virtual bool IsReady();                                            // 0x008d1740
    virtual void MoveTo(const Matrix4x3& transform, bool keepBody);    // 0x008d1750
    virtual void Vf2C(int step);                                       // 0x008d4590  an Adept::EntityStep*
    virtual Adept::Cell* EnterCell(void* step, Adept::Cell* cell, int options);       // 0x008d5490
    virtual Adept::Cell* ApplyPlacementMarks(Adept::Cell* cell, int options);         // 0x008cee30
    virtual const Vec3& GetVelocity();                                 // 0x008d17e0
    virtual const Vec3& GetSpin();                                     // 0x008d17f0
    virtual const Vec3& Vf46();                                        // 0x008d1800
    virtual const Vec3& Vf47();                                        // 0x008d1810
    virtual void ShowHitEffect(Havok::ContactMask used, const Array<Havok::Contact>& contacts);   // 0x008d3b90
    virtual void MoveToWithVelocity(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody);   // 0x008cf830
    virtual void ApplyImpulse(const Vec3& impulse, bool hasLimit, float limit);       // 0x008cee60
    virtual void ApplyAngularImpulse(const Vec3& impulse, bool hasLimit, float limit);   // 0x008d0660
    virtual void ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, bool hasLimit, float limit);   // 0x008d06a0
    virtual bool TakeHit(const Adept::ComponentModel* source, const HitData* hit);    // 0x008d10a0
    virtual int  Vf8B();                                               // 0x008d0740

    void StopEffect();                                                 // 0x008cee40
    void Reset();                                                      // 0x008cf200
    // What it flies to and stays at: a bone of a character, a place on an object, a place in the world.
    void SetTarget(const Biped* target, int bone, const Vec3& offset); // 0x008cf480
    void SetTargetObject(const Havok::Collidable* target, const Vec3& offset);        // 0x008cf4d0
    void SetTargetPlace(const Vec3& place);                            // 0x008cf520
    // Whether the server and the other machines know the object, too.
    unsigned char IsShared() const;                                    // 0x008cf560
    void GoOffAfter(float seconds);                                    // 0x008cf580
    void EndAfter(float seconds);                                      // 0x008cf5c0
    void SetShooter(const Adept::Entity* shooter);                     // 0x008cf600
    void SetViewMode(int mode);                                        // 0x008cf630
    void SetCarried(const Magic* magic)
    {
        m_canGoOff = true;
        if (magic)
            m_carried = ObjectHandle<Magic>(*magic);
        else
            m_carried = ObjectHandle<Magic>();
    }
    void SetUnknown3E0(float value)
    {
        m_hasUnknown3E0 = true;
        m_unknown3E0 = value;
    }
    void SetUnknown3E9(bool value) { m_unknown3E9 = value; }
    void SetUnknown3CC(bool value) { m_unknown3CC = value; }
    void SetUnknown3CD(bool value) { m_unknown3CD = value; }
    void SetStrength(float strength) { m_strength = strength; }
    void SetGroup(int group) { m_group = group; }
    void SetSide(ProjectileSide side)
    {
        m_isStuck = true;
        m_side = side;
    }
    void SetUnknown440(const Adept::Entity* object);                   // 0x008cf7a0
    void SetEffectValues(float x, float y, float z);                   // 0x008cfaa0
    Vec3 GetTargetPlace(Adept::JointElement** joint);                  // 0x008cfb30
    Vec3 GetTargetDirection(const Matrix4x3& place);                   // 0x008cfe30
    Havok::Collidable* GetStuckTo();                                   // 0x008d0310  0 when it does not stick to anything
    // Its damage and what else it carries, once.
    void GoOff(const Vec3* place, const Vec3* up, bool isForced, Havok::World* world);   // 0x008d0350
    // Whether the way from one place to the other meets anything, and where. It also does the damage.
    bool TestForHit(Vec3 from, Vec3 to, Vec3* hitPlace, Vec3* normal); // 0x008d1820
    void End(const Matrix4x3& place, bool withFirstEffect);            // 0x008d03a0
    void UpdateFilter();                                               // 0x008d0830
    void SetHolder(Biped* holder, const BipedModel* model);            // 0x008d09d0
    const ObjectHandle<Biped>& GetHolder() const { return m_holder; }
    MaterialId GetHitMaterial() const { return m_hitMaterial; }
    bool IsHeld();                                                     // 0x008d0e10
    bool Arm(bool isForced);                                           // 0x008d0e70  true: it goes off after a time
    bool GetSetting3FC();                                              // 0x008d1120
    bool CanBePickedUp();                                              // 0x008d1180
    void GoOffNow(bool isForced, MaterialId material);                 // 0x008d42a0
    void FollowHolder();                                               // 0x008d43e0
    // Starts where the weapon says, with the speed that its settings and the shooter give.
    void StartFlight(const Node* weapon, const Biped* shooter, unsigned char hasShooter);// 0x008d58b0
    void SetPhenomenaGroup(unsigned short group);                      // 0x008d5740

    const ObjectHandle<Adept::Entity>& GetShooter() const { return m_shooter; }

    static Adept::EntityClassData* s_class;                            // 0x01959ea8

private:
    friend class Biped;
    friend class CollidablePositionUpdate;
    friend class Magic;
    friend class ObjectManager;
    friend class ProjectileArmedUpdate;
    friend class Teleport;
    friend class TreeOfLife;

    // The usual callback of an order for a projectile.
    static bool PlaceProjectile(Adept::OrderForm* order, Node* object, void* context);   // 0x008d5e60

    const ObjectHandle<ProjectileModel>& GetProjectileModel() const { return (const ObjectHandle<ProjectileModel>&)m_model; }

    bool                        m_hasEnded;                            // +0x350
    Motion                      m_motion;                              // +0x354
    Motion                      m_worldMotion;                         // +0x36c  the same turned by the place that it was put at
    bool                        m_hasShooter;                          // +0x384
    bool                        m_unknown385;                          // +0x385
    bool                        m_canGoOff;                            // +0x386
    Motion                      m_acceleration;                        // +0x388
    Vec3                        m_unknown3A0;                          // +0x3a0
    Vec3                        m_unknown3AC;                          // +0x3ac
    ObjectHandle<Object>        m_weapon;                              // +0x3b8  what has sent it; the name is a guess
    ObjectHandle<Adept::Entity> m_shooter;                             // +0x3bc
    PixelStorm::EffectReference m_effect;                              // +0x3c0  while it flies
    bool                        m_unknown3CC;                          // +0x3cc
    bool                        m_unknown3CD;                          // +0x3cd
    bool                        m_hasUnknown3E0;                       // +0x3ce
    bool                        m_unknown3CF;                          // +0x3cf
    float                       m_strength;                            // +0x3d0  part of the damage
    ObjectHandle<Magic>         m_carried;                             // +0x3d4  does the damage of an explosion
    MaterialId                  m_hitMaterial;                         // +0x3d8
    float                       m_unknown3DC;                          // +0x3dc
    float                       m_unknown3E0;                          // +0x3e0  for the effects at the end
    int                         m_unknown3E4;                          // +0x3e4
    bool                        m_unknown3E8;                          // +0x3e8
    bool                        m_unknown3E9;                          // +0x3e9
    bool                        m_isArmed;                             // +0x3ea
    bool                        m_isEnding;                            // +0x3eb  see EndAfter
    bool                        m_isGoingOff;                          // +0x3ec  see GoOffAfter
    float                       m_timeToEnd;                           // +0x3f0
    float                       m_timeToGoOff;                         // +0x3f4
    float                       m_unknown3F8;                          // +0x3f8
    bool                        m_unknown3FC;                          // +0x3fc
    int                         m_unknown400;                          // +0x400  the steps since the start
    Vec3                        m_rayEnd;                              // +0x404  for one that is there at once
    Vec3                        m_rayDirection;                        // +0x410
    float                       m_timeArmed;                           // +0x41c
    float                       m_unknown420;                          // +0x420
    bool                        m_unknown424;                          // +0x424
    bool                        m_unknown425;                          // +0x425
    bool                        m_hasTarget;                           // +0x426
    bool                        m_hasTargetObject;                     // +0x427
    ObjectHandle<Biped>         m_target;                              // +0x428
    ObjectHandle<Havok::Collidable> m_targetObject;                    // +0x42c
    Vec3                        m_targetOffset;                        // +0x430  as seen from the bone or the object
    ProjectileSide              m_side;                                // +0x43c
    ObjectHandle<Adept::Entity> m_unknown440;                          // +0x440
    bool                        m_hasTargetPlace;                      // +0x444
    bool                        m_isStuck;                             // +0x445
    unsigned char               m_targetBone;                          // +0x446
    bool                        m_isFilterOld;                         // +0x447  see UpdateFilter
    int                         m_viewMode;                            // +0x448
    ObjectHandle<Biped>         m_holder;                              // +0x44c
    int                         m_group;                               // +0x450  what it does not collide with
    bool                        m_unknown454;                          // +0x454
};

// Warns the bots of a dangerous place.
Adept::ReceiverMessage* SendDangerZone(float unknown, const Vec3& place, float radius, int unknown4, bool unknown5, const TeamId& team, int unknown7,
                    int unknown8);                                     // 0x008d15c0
// The numbers of the grenades, as the scripts and settings name them. False for an unknown name.
bool FindGrenadeKind(const SharedWString& name, int* kind);            // 0x008d14d0
}
