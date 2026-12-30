// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0061de60 006224f0
// The places of single bones of a Havok pose. Inline functions of Havok in the original; the code that places the feet (0x0095bc00) uses them.
// HkPoseBones.cpp - the name is ours, the exe does not give the original one away.
#include "Havok.h"
#include "Havok/hkPose.h"

static __forceinline void PlaceSeenFrom(hkQsTransform& place, const hkQsTransform& a, const hkQsTransform& b)
{
    hkQsTransform inverse;
    inverse.SetInverse(a);
    place.SetProduct(inverse, b);
}

// FUNCTION: 00959e00 ?SetInverseProduct@hkQsTransform@@QAEXABV1@0@Z
void hkQsTransform::SetInverseProduct(const hkQsTransform& a, const hkQsTransform& b)
{
    hkQsTransform inverse;
    inverse.SetInverse(a);
    SetProduct(inverse, b);
}

// FUNCTION: 0095a370 ?GetFlag@hkPose@@ABEHHD@Z
int hkPose::GetFlag(int bone, char flag) const
{
    return m_boneFlags[bone] & flag;
}

// FUNCTION: 0095a390 ?SetFlag@hkPose@@ABEXHD@Z
void hkPose::SetFlag(int bone, char flag) const
{
    m_boneFlags[bone] |= flag;
}

// Clears a flag of one bone.
// FUNCTION: 0095a3b0 ?ClearFlag@hkPose@@ABEXHD@Z
void hkPose::ClearFlag(int bone, char flag) const
{
    m_boneFlags[bone] &= ~flag;
}

// FUNCTION: 0095a3d0 ?GetBoneModelSpace@hkPose@@QBEABVhkQsTransform@@H@Z
const hkQsTransform& hkPose::GetBoneModelSpace(int bone) const
{
    if (!GetFlag(bone, kModelOutOfDate))
        return m_modelPose[bone];
    return UpdateBoneModelSpace(bone);
}

// FUNCTION: 0095a400 ?GetBoneLocalSpace@hkPose@@QBEABVhkQsTransform@@H@Z
const hkQsTransform& hkPose::GetBoneLocalSpace(int bone) const
{
    if (!GetFlag(bone, kLocalOutOfDate))
        return m_localPose[bone];
    const hkQsTransform& place = m_modelPose[bone];
    short parent = m_skeleton->m_parentIndices[bone];
    if (parent != -1)
    {
        PlaceSeenFrom(m_localPose[bone], GetBoneModelSpace(parent), place);
    }
    else
        m_localPose[bone] = place;
    ClearFlag(bone, kLocalOutOfDate);
    return m_localPose[bone];
}

// Works out the place seen from the parent again.
__forceinline void hkPose::UpdateBoneLocalSpace(int bone) const
{
    const hkQsTransform& place = m_modelPose[bone];
    short parent = m_skeleton->m_parentIndices[bone];
    if (parent != -1)
        PlaceSeenFrom(m_localPose[bone], GetBoneModelSpace(parent), place);
    else
        m_localPose[bone] = place;
    ClearFlag(bone, kLocalOutOfDate);
}

// Before a bone is moved: works out the local places of its children, so that they stay with it.
// FUNCTION: 0095a9f0 ?KeepChildrenLocalSpace@hkPose@@QAEXH@Z
void hkPose::KeepChildrenLocalSpace(int bone)
{
    const int& first = bone;
    KeepChildrenInPlace(first);
}

__forceinline void hkPose::KeepChildrenInPlace(int bone)
{
    int numBones = m_skeleton->m_numBones;
    SetFlag(bone, kIsBelow);
    for (int i = bone + 1; i < numBones; ++i)
    {
        short parent = m_skeleton->m_parentIndices[i];
        if (GetFlag(parent, kIsBelow))
        {
            if (GetFlag(i, kLocalOutOfDate))
                UpdateBoneLocalSpace(i);
            SetFlag(i, kIsBelow);
            m_modelInSync = false;
        }
    }
    for (int i = bone + 1; i < numBones; ++i)
    {
        if (GetFlag(i, kIsBelow))
        {
            SetFlag(i, kModelOutOfDate);
            ClearFlag(i, kIsBelow);
        }
    }
}

// Places one bone, seen from its parent.
// FUNCTION: 0095b0e0 ?SetBoneLocalSpace@hkPose@@QAEXHABVhkQsTransform@@@Z
void hkPose::SetBoneLocalSpace(int bone, const hkQsTransform& place)
{
    KeepChildrenInPlace(bone);
    m_localPose[bone] = place;
    m_boneFlags[bone] = kModelOutOfDate;
    m_modelInSync = false;
}
