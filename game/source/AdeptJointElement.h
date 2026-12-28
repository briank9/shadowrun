// What is drawn of an object: a skeleton of joints with meshes.
#pragma once

#include "Array.h"
#include "ElementalElement.h"
#include "ResourceId.h"
#include "Vec4.h"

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
    void SetColor(const Vec4& color) { m_color = color; }
    // One of its parts, -1: all of them; 0xffff: none. Said to be a material, or the views in which the part can be seen.
    void SetPartNumber(unsigned short number, int part);               // 0x00517ec0

    static NodeClassData* s_class;                                     // 0x01279334

private:
    int            m_unknown150[0x0d];                                 // +0x150
    int            m_index;                                            // +0x184
    int            m_bone;                                             // +0x188  its number in the list of bones, or -1
    int            m_unknown18C[0x12];                                 // +0x18c
    JointElement** m_children;                                         // +0x1d4
    int            m_numChildren;                                      // +0x1d8
    int            m_unknown1DC;                                       // +0x1dc
    Vec4           m_color;                                            // +0x1e0  the name is a guess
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
    Matrix4x3* GetJointLocalPlacements() { return m_localPlacements; }
    int GetBoneNumber(int joint) const { return m_boneNumbers[joint]; }
    int GetNumJoints() const { return m_numJoints; }
    // Of its blend shapes; the name is a guess.
    Array<float>& GetWeights() { return m_weights; }
    const ResourceId& GetFile() const { return m_file; }
    const ResourceId& GetRigId() const { return m_rigId; }
    void SetUnknown208(bool value) { m_unknown208 = value; }

    static NodeClassData* s_class;                                     // 0x01279330

private:
    int          m_unknown1F0[4];                                      // +0x1f0
    Array<float> m_weights;                                            // +0x200
    bool         m_unknown208;                                         // +0x208
    int          m_unknown20C;                                         // +0x20c
    ResourceId   m_file;                                               // +0x210  the name is a guess
    int          m_unknown218[2];                                      // +0x218
    ResourceId   m_rigId;                                              // +0x220  of its skeleton
    int          m_unknown228[4];                                      // +0x228
    int*         m_boneNumbers;                                        // +0x238  of the joints; the name is a guess
    int        m_numJoints;                                            // +0x23c
    int        m_unknown240[4];                                        // +0x240
    Matrix4x3* m_worldPlacements;                                      // +0x250
    int        m_unknown254[3];                                        // +0x254
    Matrix4x3* m_localPlacements;                                      // +0x260
    int        m_unknown264[7];                                        // +0x264
};
}
