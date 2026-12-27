// The bodies and joints of a ragdoll, and the skeleton that says which bone each of them stands for.
// Written from the exe; the names are those of Havok, without the prefixes that came later.
#pragma once

#include "Havok/hkConstraint.h"
#include "Havok/hkRigidBody.h"

struct hkBone
{
    const char* m_name;                                                // +0x00
};

class hkSkeleton
{
public:
    int GetNumBones() const { return m_numBones; }

    const char*        m_name;                                         // +0x00
    const short*       m_parentIndices;                                // +0x04  -1 for the root
    int                m_numParentIndices;                             // +0x08
    const hkBone* const* m_bones;                                      // +0x0c
    int                m_numBones;                                     // +0x10
    const hkQsTransform* m_referencePose;                              // +0x14
    int                m_numReferencePose;                             // +0x18
};

class hkRagdollInstance : public hkReferencedObject
{
public:
    void AddToWorld(hkWorld* world, hkBool updateFilter);              // 0x00b433d0
    void RemoveFromWorld();                                            // 0x00b43460
    void GetPoseModelSpace(hkQsTransform* pose, const hkQsTransform& worldFromModel) const;   // 0x00b434c0

    // INLINE: 0061c9d0 ?GetSkeleton@hkRagdollInstance@@QBEPBVhkSkeleton@@XZ
    const hkSkeleton* GetSkeleton() const { return m_skeleton; }
    // INLINE: 0061c9a0 ?GetNumBones@hkRagdollInstance@@QBEHXZ
    int GetNumBones() const { return m_skeleton->m_numBones; }
    // INLINE: 0061c9b0 ?GetParentOfBone@hkRagdollInstance@@QBEHH@Z
    int GetParentOfBone(int i) const { return m_skeleton->m_parentIndices[i]; }
    // INLINE: 0061dbd0 ?GetBody@hkRagdollInstance@@QBEPAVhkRigidBody@@H@Z
    hkRigidBody* GetBody(int i) const { return m_bodies[i]; }
    // The joint between a bone and its parent. The root has none.
    // INLINE: 0061dbe0 ?GetConstraint@hkRagdollInstance@@QBEPAVhkConstraintInstance@@H@Z
    hkConstraintInstance* GetConstraint(int i) const { return i == 0 ? 0 : m_constraints[i - 1]; }
    // INLINE: 0061c9e0 ?GetBodies@hkRagdollInstance@@QBEABV?$hkArray@PAVhkRigidBody@@@@XZ
    const hkArray<hkRigidBody*>& GetBodies() const { return m_bodies; }
    // INLINE: 0061c9f0 ?GetConstraints@hkRagdollInstance@@QBEABV?$hkArray@PAVhkConstraintInstance@@@@XZ
    const hkArray<hkConstraintInstance*>& GetConstraints() const { return m_constraints; }
    // 0 while the ragdoll is not in a world.
    // INLINE: 0061dc00 ?GetWorld@hkRagdollInstance@@QBEPAVhkWorld@@XZ
    hkWorld* GetWorld() const
    {
        const hkRigidBody* body = m_bodies[0];
        if (body)
            return body->GetWorld();
        return 0;
    }

private:
    hkArray<hkRigidBody*>          m_bodies;                           // +0x08  one for each bone
    hkArray<hkConstraintInstance*> m_constraints;                      // +0x14
    const hkSkeleton*              m_skeleton;                         // +0x20
};

// Moves the bodies of a ragdoll by speed, so that they follow a pose.
// INLINE: 0061de60 ??_GhkRagdollRigidBodyController@@QAEPAXI@Z
class hkRagdollRigidBodyController
{
public:
    hkRagdollRigidBodyController(hkRagdollInstance* ragdoll);          // 0x00b445b0
    ~hkRagdollRigidBodyController();                                   // 0x00b44650
    void Reinitialize();                                               // 0x00b443e0

    // INLINE: 0061da60 ??2hkRagdollRigidBodyController@@SAPAXI@Z
    static void* operator new(unsigned int size) { return hkThreadMemory::GetInstance().AllocateChunkOfList(size, kMemoryClass); }
    // INLINE: 0061db90 ??3hkRagdollRigidBodyController@@SAXPAX@Z
    static void operator delete(void* block) { hkThreadMemory::GetInstance().FreeChunkOfList(block, kMemoryList); }

private:
    enum { kMemoryList = 5, kMemoryClass = 0x15 };                     // the class is a guess: nothing uses it

    char m_unknown00[0x34];                                            // +0x00  how big it is, is a guess: 49 to 64 bytes
};

namespace hkInertiaTensorComputer
{
    // Makes the bodies at the ends of a tree of joints not much lighter than those they hang on, so that the joints hold.
    void OptimizeInertiasOfConstraintTree(hkConstraintInstance* const* constraints, int numConstraints, hkRigidBody* root,
                                          float maxFactor);            // 0x00b640a0  what maxFactor says is a guess
}

// The motors of the joints, which hold a pose by force.
namespace hkRagdollPoweredConstraintControllerUtil
{
    void StartMotors(hkRagdollInstance* ragdoll);                      // 0x00b448b0
    void StopMotors(hkRagdollInstance* ragdoll);                       // 0x00b44930
}
