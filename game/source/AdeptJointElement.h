// What is drawn of an object: a skeleton of joints with meshes.
#pragma once

#include "GameMath.h"

namespace Adept
{
// Everything that can be drawn. The names come from the functions in matched/; "void" and "()" are placeholders. The
// addresses are those of JointElement. Four classes of the game in one: Connect::Node, Elemental::Element,
// Elemental::Child and SourceElement.
class Element
{
public:
    virtual ~Element();
    virtual void Load();                                               // 0x00518510
    virtual void Save();                                               // 0x00518820
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05(); virtual void Vf06(); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B(); virtual void Vf0C();
    virtual void Vf0D();
    virtual void AddChild();                                           // 0x00518a80
    virtual void RemoveChild();                                        // 0x00518100
    virtual void RemoveFromParent();                                   // 0x00544c80
    virtual void Vf11();                                               // 0x00544090
    virtual void OnRequestDone();                                      // 0x00545690
    virtual void Unload();                                             // 0x005180c0
    virtual void Vf14();                                               // 0x00544070
    virtual void StopLoading();                                        // 0x00544440
    virtual void SetWorldPlace();                                      // 0x00565be0
    // Works out the places of the parts again. What the number says is not known, SkeletonGlue hands over -1.
    virtual void UpdateTransforms(int unknown);                        // 0x00517e80, 0x00517830 for a whole skeleton
    virtual void UpdatePlace();                                        // 0x00566270
    virtual void Vf19();                                               // 0x004cf060
    virtual void SetTransform();                                       // 0x005117f0
    virtual void Vf1B();                                               // 0x005440b0
    virtual void Vf1C();                                               // 0x00544120
    virtual void Draw();                                               // 0x00517f30
    virtual void Vf1E();                                               // 0x004cf070
    virtual void CollectMeshInfo();                                    // 0x005440f0
    virtual void Vf20();                                               // 0x004cf080
    virtual void SumMeshCountA();                                      // 0x004cf090
    virtual void SumMeshCountB();                                      // 0x004cf0a0

protected:
    enum { kFlagIsUpToDate = 1, kFlagHasMoved = 2 };                   // the names are a guess

private:
    unsigned m_handle;                                                 // +0x04
    int      m_unknown08[0x1f];                                        // +0x08

protected:
    unsigned m_flags;                                                  // +0x84

private:
    int      m_unknown88[2];                                           // +0x88
};

// One joint of a skeleton.
class JointElement : public Element
{
public:
    virtual ~JointElement();
    virtual int  GetNumChildren();                                     // 0x00511520
    virtual int  GetNumSites();                                        // 0x00511530

    // The place in the list of joints, 0 for the root.
    int GetIndex() const { return m_index; }
    // INLINE: 006123f0 ?GetBone@JointElement@Adept@@QBEHXZ
    int GetBone() const { return m_bone; }
    // INLINE: 00612650 ?GetChild@JointElement@Adept@@QBEPAV12@G@Z
    JointElement* GetChild(unsigned short i) const { return m_children[i]; }

    const Matrix4x3& GetWorldPlacement() const { return m_worldPlacement; }
    const Matrix4x3& GetLocalPlacement() const { return m_localPlacement; }
    // INLINE: 00404a10 ?SetLocalPlacement@JointElement@Adept@@QAEXABUMatrix4x3@@@Z
    void SetLocalPlacement(const Matrix4x3& placement)
    {
        m_flags = (m_flags & ~kFlagIsUpToDate) | kFlagHasMoved;
        m_localPlacement = placement;
    }

private:
    Matrix4x3      m_worldPlacement;                                   // +0x90
    Matrix4x3      m_localPlacement;                                   // +0xc0  relative to the parent
    int            m_unknownF0[0x25];                                  // +0xf0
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
    const Matrix4x3& GetJointLocalPlacement(int joint) const { return joint ? m_localPlacements[joint] : GetLocalPlacement(); }
    // INLINE: 00513630 ?SetJointLocalPlacement@RootJointElement@Adept@@QAEXHABUMatrix4x3@@@Z
    void SetJointLocalPlacement(int joint, const Matrix4x3& placement) { m_localPlacements[joint] = placement; }

private:
    int        m_unknown1F0[0x18];                                     // +0x1f0
    Matrix4x3* m_worldPlacements;                                      // +0x250
    int        m_unknown254[3];                                        // +0x254
    Matrix4x3* m_localPlacements;                                      // +0x260
    int        m_unknown264[7];                                        // +0x264
};
}
