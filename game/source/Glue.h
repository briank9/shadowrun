// The links between game objects and their physics bodies.
#pragma once

#include "ClassData.h"

struct Matrix4x3;
struct Vec3;
class hkWorldObject;
struct hkContactPointAddedEvent;
struct hkContactPointConfirmedEvent;
struct hkContactPointRemovedEvent;
struct hkContactProcessEvent;

namespace Havok
{
class Collidable;
class World;

// The names come from the functions of RigidBodyGlue and SkeletonGlue in matched/. "()" stands for unknown arguments.
// The class has no virtual functions behind OnContactsProcessed: RigidBodyGlue and SkeletonGlue go on in different ways.
class Glue
{
public:
    Glue(ClassData* classData);                                        // 0x006189d0
    virtual ~Glue();                                                   // 0x006182c0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00618a00
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00618a50
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05(); virtual void Vf06(); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B(); virtual void Vf0C();
    virtual void Vf0D();
    virtual void SetFilterGroup(World* world, unsigned short group);   // 0x006186f0
    virtual void SetFilterLayer(World* world, unsigned layer);         // 0x00618710
    virtual void SetFilter(World* world, unsigned layer, unsigned short group);   // 0x00618730
    virtual void DriveToObject(Collidable* object, float time) = 0;    // gives the bodies the speed that brings them to the object
    virtual void ReadBack(Collidable* object) = 0;                     // moves the object to where the physics has put its bodies
    virtual void AddToWorld(World* world, Collidable* object);         // 0x00619b90
    virtual void RemoveFromWorld(World* world, Collidable* object);    // 0x00618a80
    // keepBody: only the object moves; a rigid body does nothing then. The name is a guess.
    virtual void SetTransform(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody) = 0;
    virtual void GetVelocities(Vec3& velocity, Vec3& spin) = 0;
    virtual void SetVelocities(const Vec3& velocity, const Vec3& spin) = 0;
    virtual void ScaleVelocity(const Vec3& factors) = 0;
    virtual void AddVelocity(const Vec3& velocity, float limit) = 0;
    virtual void AddSpin(const Vec3& spin, float limit) = 0;
    virtual void ApplyImpulse(const Vec3& impulse, int unknown, float unknown2) = 0;
    virtual void ApplyAngularImpulse(const Vec3& impulse, int unknown, float unknown2) = 0;
    virtual void ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, int unknown, float unknown2) = 0;
    virtual bool IsOnGround() = 0;
    virtual void MakeFixed() = 0;                                      // the name is a guess, nobody seems to call it
    // INLINE: 006146c0 ?SetObject@Glue@Havok@@UAEXPBVCollidable@2@@Z
    virtual void SetObject(const Collidable* object) { m_object = object; }
    virtual void SetFixed(bool isFixed) = 0;
    // What Havok reports about the bodies.
    virtual void OnContactAdded(hkContactPointAddedEvent& event) = 0;
    virtual void OnContactConfirmed(hkContactPointConfirmedEvent& event) = 0;
    virtual void OnContactRemoved(hkContactPointRemovedEvent& event) = 0;
    virtual void OnContactsProcessed(hkContactProcessEvent& event) = 0;

    static void RegisterClass();                                       // 0x00619dd0
    bool IsA(const ClassData* classData) const { return m_class->IsDerivedFrom(classData); }
    unsigned GetHandle() const { return m_handle; }

    // INLINE: 00610b70 ?GetObjectHandle@Glue@Havok@@QBEABV?$ObjectHandle@VCollidable@Havok@@@@XZ
    const ObjectHandle<Collidable>& GetObjectHandle() const { return m_object; }
    // INLINE: 00610b80 ?SetWantsContacts@Glue@Havok@@QAEX_N@Z
    void SetWantsContacts(bool wantsContacts) { m_wantsContacts = wantsContacts; }
    bool WantsContacts() const { return m_wantsContacts; }
    // INLINE: 00610b90 ?IsInWorld@Glue@Havok@@QBE_NXZ
    bool IsInWorld() const { return m_isInWorld; }
    // INLINE: 00610ba0 ?SetInWorld@Glue@Havok@@QAEX_N@Z
    void SetInWorld(bool isInWorld) { m_isInWorld = isInWorld; }

    static ClassData* s_class;                                         // 0x01279fb4

private:
    unsigned                 m_handle;                                 // +0x04
    ClassData*               m_class;                                  // +0x08

protected:
    unsigned                 m_filterLayer;                            // +0x0c  the two parts of the filter number of the bodies
    unsigned short           m_filterGroup;                            // +0x10
    ObjectHandle<Collidable> m_object;                                 // +0x14
    hkWorldObject*           m_body;                                   // +0x18  of a RigidBodyGlue or a CharacterPhantomGlue

public:
    // Whether the object is in the two lists of the world with the same names. World keeps them up to date.
    bool m_isUpdatedAfterStep;                                         // +0x1c
    bool m_isUpdatedBeforeStep;                                        // +0x1d

private:
    bool m_wantsContacts;                                              // +0x1e  set for objects with a hit effect; the name is a guess
    bool m_isInWorld;                                                  // +0x1f
};
}

// The numbers of the values that the game attaches to a physics object.
enum { kPropertyObject = 0, kPropertyCharacterGlue = 1, kPropertyBone = 2, kPropertyRagDoll = 5 };
