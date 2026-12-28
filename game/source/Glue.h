// The links between game objects and their physics bodies.
#pragma once

#include "Node.h"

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
class __declspec(novtable) Glue : public Node
{
public:
    Glue(ClassData* classData);
    virtual ~Glue();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetFilterGroup(World* world, unsigned short group);
    virtual void SetFilterLayer(World* world, unsigned layer);
    virtual void SetFilter(World* world, unsigned layer, unsigned short group);
    virtual void DriveToObject(Collidable* object, float time) = 0;    // gives the bodies the speed that brings them to the object
    virtual void ReadBack(Collidable* object) = 0;                     // moves the object to where the physics has put its bodies
    virtual void AddToWorld(World* world, Collidable* object);
    virtual void RemoveFromWorld(World* world, Collidable* object);
    // keepBody: only the object moves; a rigid body does nothing then. The name is a guess.
    virtual void SetTransform(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody) = 0;
    virtual void GetVelocities(Vec3& velocity, Vec3& spin) = 0;
    virtual void SetVelocities(const Vec3& velocity, const Vec3& spin) = 0;
    virtual void ScaleVelocity(const Vec3& factors) = 0;
    virtual void AddVelocity(const Vec3& velocity, float limit) = 0;
    virtual void AddSpin(const Vec3& spin, float limit) = 0;
    virtual void ApplyImpulse(const Vec3& impulse, bool hasLimit, float limit) = 0;
    virtual void ApplyAngularImpulse(const Vec3& impulse, bool hasLimit, float limit) = 0;
    virtual void ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, bool hasLimit, float limit) = 0;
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

    static void RegisterClass();
    static void UnregisterClass();

    // For the two lists of the world: the object is updated before or after each step.
    void StartUpdateBeforeStep();
    void StopUpdateBeforeStep();
    void StartUpdateAfterStep();
    void StopUpdateAfterStep();

    // INLINE: 00610b70 ?GetObjectHandle@Glue@Havok@@QBEABV?$ObjectHandle@VCollidable@Havok@@@@XZ
    const ObjectHandle<Collidable>& GetObjectHandle() const { return m_object; }
    unsigned GetFilterLayer() const { return m_filterLayer; }
    // INLINE: 0061ca10 ?GetFilterGroup@Glue@Havok@@QBEGXZ
    unsigned short GetFilterGroup() const { return m_filterGroup; }
    // INLINE: 00610b80 ?SetWantsContacts@Glue@Havok@@QAEX_N@Z
    void SetWantsContacts(bool wantsContacts) { m_wantsContacts = wantsContacts; }
    bool WantsContacts() const { return m_wantsContacts; }
    // INLINE: 00610b90 ?IsInWorld@Glue@Havok@@QBE_NXZ
    bool IsInWorld() const { return m_isInWorld; }
    // INLINE: 00610ba0 ?SetInWorld@Glue@Havok@@QAEX_N@Z
    void SetInWorld(bool isInWorld) { m_isInWorld = isInWorld; }

    // INLINE: 00618670 ?IsUpdatedBeforeStep@Glue@Havok@@QBE_NXZ
    bool IsUpdatedBeforeStep() const { return m_isUpdatedBeforeStep; }
    // INLINE: 00618680 ?IsUpdatedAfterStep@Glue@Havok@@QBE_NXZ
    bool IsUpdatedAfterStep() const { return m_isUpdatedAfterStep; }

    static ClassData* s_class;                                         // 0x01279fb4

protected:
    unsigned                 m_filterLayer;                            // +0x0c  the two parts of the filter number of the bodies
    unsigned short           m_filterGroup;                            // +0x10
    ObjectHandle<Collidable> m_object;                                 // +0x14
    hkWorldObject*           m_body;                                   // +0x18  of a RigidBodyGlue or a CharacterPhantomGlue

public:
    // Whether the object is in the two lists of the world with the same names. World keeps them up to date.
    bool m_isUpdatedAfterStep;                                         // +0x1c
    bool m_isUpdatedBeforeStep;                                        // +0x1d

protected:
    bool m_wantsContacts;                                              // +0x1e  set for objects with a hit effect; the name is a guess
    bool m_isInWorld;                                                  // +0x1f
};
}

// The numbers of the values that the game attaches to a physics object.
enum
{
    kPropertyObject = 0,
    kPropertyCharacterGlue = 1,
    kPropertyBone = 2,
    kPropertyUnknown3 = 3,                                             // on the phantom of a character: its glue once more
    kPropertyIgnoredByCharacters = 4,
    kPropertyRagDoll = 5,
    kPropertyPickupGlue = 7                                            // on the box in which a character can reach things: his glue
};
