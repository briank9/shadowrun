// The places of all bones of a skeleton.
#pragma once

#include "Havok/hkRagdoll.h"

// INLINE: 006224f0 ??_GhkPose@@QAEPAXI@Z
class hkPose
{
public:
    // INLINE: 006223f0 ??0hkPose@@QAE@PBVhkSkeleton@@@Z
    __forceinline hkPose(const hkSkeleton* skeleton) : m_skeleton(skeleton), m_modelInSync(false), m_localInSync(false)
    {
        int numBones = m_skeleton->GetNumBones();
        m_modelPose.SetSize(numBones);
        m_localPose.SetSize(numBones);
        m_boneFlags.SetSize(numBones);
    }
    // INLINE: 00620710 ??1hkPose@@QAE@XZ
    ~hkPose() {}

    void SetToReferencePose();                                         // 0x00a433d0
    // Works out the places in the whole model that are out of date.
    void SyncModelSpace();                                             // 0x00a43a20
    void SetPoseModelSpace(const hkArray<hkQsTransform>& pose);        // 0x00a432a0
    // Brings the places up to date before it hands them out.
    const hkArray<hkQsTransform>& GetSyncedPoseLocalSpace() const;     // 0x00a44390

private:
    const hkSkeleton*      m_skeleton;                                 // +0x00
    hkArray<hkQsTransform> m_localPose;                                // +0x04  seen from the parent bone
    hkArray<hkQsTransform> m_modelPose;                                // +0x10  seen from the whole model
    hkArray<char>          m_boneFlags;                                // +0x1c  which of the two is up to date
    hkBool                 m_modelInSync;                              // +0x28
    hkBool                 m_localInSync;                              // +0x29
};

// Translates poses of one skeleton into poses of another one with other bones.
class hkSkeletonMapper : public hkReferencedObject
{
public:
    enum ConstraintSource { kReferencePose = 2 };                      // the name is a guess
    // referencePose: for the bones that the first skeleton does not have.
    static void MapPose(const hkSkeletonMapper& mapper, const hkQsTransform* poseA, const hkQsTransform* referencePoseB,
                        hkQsTransform* poseB, ConstraintSource source);   // 0x00a3d7a0

    const hkSkeleton* m_skeletonA;                                     // +0x08
    const hkSkeleton* m_skeletonB;                                     // +0x0c
};
extern const hkClass hkSkeletonMapperClass;                            // 0x0195b6e8
