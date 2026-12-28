// What is drawn of an object: a skeleton of joints with meshes.
#pragma once

#include "ElementalElement.h"

namespace Adept
{
// One joint of a skeleton.
// The class SourceElement between it and Elemental::Child is left out here.
class JointElement : public Elemental::Child
{
public:
    virtual ~JointElement();
    virtual int  GetNumChildren();                                     // 0x00511520
    virtual int  GetNumSites();                                        // 0x00511530

    // Its place in the world, which for all but the root stands in the list of the root.
    Matrix4x3* GetPlacement();                                         // 0x00518210
    // The place in the list of joints, 0 for the root.
    int GetIndex() const { return m_index; }
    // INLINE: 006123f0 ?GetBone@JointElement@Adept@@QBEHXZ
    int GetBone() const { return m_bone; }
    // INLINE: 00612650 ?GetChild@JointElement@Adept@@QBEPAV12@G@Z
    JointElement* GetChild(unsigned short i) const { return m_children[i]; }

private:
    int            m_unknown150[0x0d];                                 // +0x150
    int            m_index;                                            // +0x184
    int            m_bone;                                             // +0x188  its number in the list of bones, or -1
    int            m_unknown18C[0x12];                                 // +0x18c
    JointElement** m_children;                                         // +0x1d4
    int            m_numChildren;                                      // +0x1d8
    int            m_unknown1DC[5];                                    // +0x1dc
};

// The root, which holds the places of all joints. Those of the root itself are the ones of its JointElement.
class RootJointElement : public JointElement
{
public:
    const Matrix4x3& GetJointWorldPlacement(int joint) const { return m_worldPlacements[joint]; }
    const Matrix4x3& GetJointLocalPlacement(int joint) const { return joint ? m_localPlacements[joint] : GetLocalPlace(); }
    // INLINE: 00513630 ?SetJointLocalPlacement@RootJointElement@Adept@@QAEXHABUMatrix4x3@@@Z
    void SetJointLocalPlacement(int joint, const Matrix4x3& placement) { m_localPlacements[joint] = placement; }

    const Elemental::Bounds& GetWorldBounds() const { return m_bounds; }
    const Matrix4x3* GetJointLocalPlacements() const { return m_localPlacements; }
    int GetNumJoints() const { return m_numJoints; }

private:
    int        m_unknown1F0[0x13];                                     // +0x1f0
    int        m_numJoints;                                            // +0x23c
    int        m_unknown240[4];                                        // +0x240
    Matrix4x3* m_worldPlacements;                                      // +0x250
    int        m_unknown254[3];                                        // +0x254
    Matrix4x3* m_localPlacements;                                      // +0x260
    int        m_unknown264[7];                                        // +0x264
};
}
