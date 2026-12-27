// The links between game objects with a skeleton and their physics bodies.
#pragma once

#include "GameMath.h"
#include "Glue.h"
#include "KeyedList.h"
#include "Havok/hkRigidBody.h"

struct hkShapeRayCastInput;
class hkRayHitCollector;
namespace Adept { class JointElement; class RootJointElement; }

namespace Havok
{
struct Ray;

// One body for each bone that has a shape. The bodies are moved by the animation, not the other way round, unless
// somebody calls ReadBack.
class SkeletonGlue : public Glue
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    SkeletonGlue(ClassData* classData);
    virtual ~SkeletonGlue();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetFilterGroup(World* world, unsigned short group);   // 0x00612970, not in SkeletonGlue.cpp yet
    virtual void SetFilterLayer(World* world, unsigned layer);         // 0x00612a30, not in SkeletonGlue.cpp yet
    virtual void SetFilter(World* world, unsigned layer, unsigned short group);   // 0x00612af0, not in SkeletonGlue.cpp yet
    virtual void DriveToObject(Collidable* object, float time);        // 0x006148b0, not in SkeletonGlue.cpp yet
    virtual void ReadBack(Collidable* object);
    virtual void AddToWorld(World* world, Collidable* object);         // 0x006138a0, not in SkeletonGlue.cpp yet
    virtual void RemoveFromWorld(World* world, Collidable* object);
    virtual void SetTransform(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody);
    virtual void GetVelocities(Vec3& velocity, Vec3& spin);
    // The bodies of a skeleton do not react to these.
    // INLINE: 006145e0 ?SetVelocities@SkeletonGlue@Havok@@UAEXABUVec3@@0@Z
    virtual void SetVelocities(const Vec3&, const Vec3&) {}
    // INLINE: 006145f0 ?ScaleVelocity@SkeletonGlue@Havok@@UAEXABUVec3@@@Z
    virtual void ScaleVelocity(const Vec3&) {}
    // INLINE: 00614600 ?AddVelocity@SkeletonGlue@Havok@@UAEXABUVec3@@M@Z
    virtual void AddVelocity(const Vec3&, float) {}
    // INLINE: 00614610 ?AddSpin@SkeletonGlue@Havok@@UAEXABUVec3@@M@Z
    virtual void AddSpin(const Vec3&, float) {}
    // INLINE: 00614620 ?ApplyImpulse@SkeletonGlue@Havok@@UAEXABUVec3@@HM@Z
    virtual void ApplyImpulse(const Vec3&, int, float) {}
    // INLINE: 00614630 ?ApplyAngularImpulse@SkeletonGlue@Havok@@UAEXABUVec3@@HM@Z
    virtual void ApplyAngularImpulse(const Vec3&, int, float) {}
    // INLINE: 00614640 ?ApplyImpulseAtPoint@SkeletonGlue@Havok@@UAEXABUVec3@@U3@HM@Z
    virtual void ApplyImpulseAtPoint(const Vec3&, Vec3, int, float) {}
    // INLINE: 00614650 ?IsOnGround@SkeletonGlue@Havok@@UAE_NXZ
    virtual bool IsOnGround() { return false; }
    // INLINE: 00614660 ?MakeFixed@SkeletonGlue@Havok@@UAEXXZ
    virtual void MakeFixed() {}
    // INLINE: 00614670 ?SetFixed@SkeletonGlue@Havok@@UAEX_N@Z
    virtual void SetFixed(bool) {}
    // INLINE: 00614680 ?OnContactAdded@SkeletonGlue@Havok@@UAEXAAUhkContactPointAddedEvent@@@Z
    virtual void OnContactAdded(hkContactPointAddedEvent&) {}
    // INLINE: 00614690 ?OnContactConfirmed@SkeletonGlue@Havok@@UAEXAAUhkContactPointConfirmedEvent@@@Z
    virtual void OnContactConfirmed(hkContactPointConfirmedEvent&) {}
    // INLINE: 006146a0 ?OnContactRemoved@SkeletonGlue@Havok@@UAEXAAUhkContactPointRemovedEvent@@@Z
    virtual void OnContactRemoved(hkContactPointRemovedEvent&) {}
    // INLINE: 006146b0 ?OnContactsProcessed@SkeletonGlue@Havok@@UAEXAAUhkContactProcessEvent@@@Z
    virtual void OnContactsProcessed(hkContactProcessEvent&) {}

    // Gives a joint the place of its body, then does the same for all joints below it.
    virtual void ReadBackJoint(const Matrix4x3& parent, Adept::RootJointElement* element, Adept::JointElement* joint);
    // Tests a ray against the bodies of this object.
    virtual void CastRay(const hkCollidable& collidable, hkShapeRayCastInput& input, const Ray& ray, hkRayHitCollector& collector);   // 0x00613580, not in SkeletonGlue.cpp yet
    // The number of the body of a bone, or -1.
    virtual int FindBody(int bone);
    virtual int GetBone(int body);

    static ClassData* s_class;                                         // 0x01279f48

private:
    // Moves all bodies to the pose that the skeleton has when its root is at the given place, at once or with a speed
    // that brings them there within the given time.
    void MoveBodies(const Matrix4x3& root, bool withSpeed, float time);

    bool                         m_isPartOfPhysics;                    // +0x20  the bodies are in the world of Havok and not only there for rays; the name is a guess
    KeyedList<hkRigidBody*, int> m_bodies;                             // +0x24  the key is the number of the bone
    bool                         m_unknown3C;                          // +0x3c
};

class CharacterPhantomGlue : public SkeletonGlue
{
public:
    static void RegisterClass();                                       // 0x0062dbf0
    static void UnregisterClass();                                     // 0x006282d0

    static ClassData* s_class;                                         // 0x01279fc4
};
}

// INLINE: 006143a0 ??0?$RoomyList@PAVhkRigidBody@@@@QAE@XZ
// INLINE: 00612880 ??1?$RoomyList@PAVhkRigidBody@@@@QAE@XZ
// INLINE: 006126b0 ??A?$RoomyList@PAVhkRigidBody@@@@QAEAAPAVhkRigidBody@@H@Z
// INSTANTIATE: template class RoomyList<hkRigidBody*>;
// INLINE: 00614930 ??0?$KeyedList@PAVhkRigidBody@@H@@QAE@XZ
// INLINE: 00614510 ??1?$KeyedList@PAVhkRigidBody@@H@@QAE@XZ
// INLINE: 006126a0 ?GetKey@?$KeyedList@PAVhkRigidBody@@H@@QAEAAHH@Z
// INLINE: 00612450 ?Find@?$KeyedList@PAVhkRigidBody@@H@@QBEHABH@Z
// INLINE: 006143b0 ?SetSize@?$KeyedList@PAVhkRigidBody@@H@@QAEXH@Z
// INSTANTIATE: template class KeyedList<hkRigidBody*, int>;
// The exe has these once for each type of entry; those for int must be two of them, or stand elsewhere.
// INLINE: 006126e0 ??0?$Array@PAVhkRigidBody@@@@QAE@XZ
// INLINE: 006126c0 ??1?$Array@PAVhkRigidBody@@@@QAE@XZ
// INLINE: 00612790 ?Resize@?$Array@PAVhkRigidBody@@@@QAEXHH@Z
// INSTANTIATE: template class Array<hkRigidBody*>;
// INLINE: 00612490 ?GetSize@?$Array@H@@QBEHXZ
// INLINE: 006126f0 ?Resize@?$Array@H@@QAEXHH@Z
// INSTANTIATE: template class Array<int>;
