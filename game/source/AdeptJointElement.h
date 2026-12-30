// What is drawn of an object: a skeleton of joints with meshes.
#pragma once

#include "Array.h"
#include "ElementalElement.h"
#include "ResourceId.h"
#include "Vec4.h"

namespace Adept
{
class Site;

// One joint of a skeleton.
// The class SourceElement between it and Elemental::Child is left out here.
class RootJointElement;
class JointElement : public Elemental::Child
{
public:
    virtual ~JointElement();
    virtual int  GetNumChildren();                                     // 0x00511520
    virtual int  GetNumSites();                                        // 0x00511530

    // Its place in the world, which for all but the root stands in the list of the root.
    Matrix4x3* GetPlacement();                                         // 0x00518210
    // As seen from the joint above it, for the root its own place.
    Matrix4x3* GetLocalPlacement();                                    // 0x00518270
    void SetLocalPlacement(const Matrix4x3& place);                    // 0x00518d00
    // The place in the list of joints, 0 for the root.
    int GetIndex() const { return m_index; }
    // INLINE: 006123f0 ?GetBone@JointElement@Adept@@QBEHXZ
    int GetBone() const { return m_bone; }
    // INLINE: 00612650 ?GetChild@JointElement@Adept@@QBEPAV12@G@Z
    JointElement* GetChild(unsigned short i) const { return m_children[i]; }
    void SetColor(const Vec4& color) { m_color = color; }
    void SetUnknown28C(float unknown1, float unknown2);                // 0x00512280
    const Vec4& GetColor() const { return m_color; }
    // How far the weapon that it shows is charged, 0 to 1; for the shaders.
    void SetCharge(float charge) { m_charge = charge; }
    // One of its parts, -1: all of them; 0xffff: none. Said to be a material, or the views in which the part can be seen.
    void SetPartNumber(unsigned short number, int part);               // 0x00517ec0

    // For the view with this number.
    bool IsVisibleInView(int view) const { return (m_hiddenViews & (1 << view)) == 0 && m_hiddenViews != 0xff; }
    SharedString GetName() const;                                      // 0x005183e0

    const Matrix4x3& GetRestPlace() const { return m_restPlace; }
    void RemoveChildAt(int index);                                     // 0x00518bb0
    void CountJoints(unsigned char& joints, unsigned char& markers, unsigned char& bones);   // 0x005182a0  with all below it
    // Puts itself and all below it into the lists, from the given numbers on.
    void CollectNamesAndSites(unsigned char& joint, unsigned char& marker, Array<SharedString>& names, Array<JointElement*>& joints,
                              Array<Site*>& markers);                  // 0x00518d30

    // The element moves with this joint from now on. The name is ours.
    void CarryElement(RootJointElement* element);                      // 0x00512260

    static NodeClassData* s_class;                                     // 0x01279334

private:
    Matrix4x3      m_restPlace;                                        // +0x150  without an animation; the name is a guess
    int            m_unknown180;                                       // +0x180
    int            m_index;                                            // +0x184
    int            m_bone;                                             // +0x188  its number in the list of bones, or -1
    int            m_unknown18C[0x11];                                 // +0x18c
    char           m_unknown1D0[2];                                    // +0x1d0
    unsigned char  m_hiddenViews;                                      // +0x1d2  one bit for each view, 0xff: hidden in all
    JointElement** m_children;                                         // +0x1d4
    int            m_numChildren;                                      // +0x1d8
    float          m_charge;                                           // +0x1dc
    Vec4           m_color;                                            // +0x1e0  the name is a guess
};

// The root, which holds the places of all joints. Those of the root itself are the ones of its JointElement.
class RootJointElement : public JointElement
{
public:
    virtual int  Vf25();                                               // 0x00511540  m_unknown1F0[1]
    virtual void SetExtraMeshes(const Array<ResourceId>& meshes);      // 0x00511ef0

    const Matrix4x3& GetJointWorldPlacement(int joint) const { return m_worldPlacements[joint]; }
    const Matrix4x3& GetJointModelPlacement(int joint) const { return m_modelPlacements[joint]; }
    const Matrix4x3& GetJointLocalPlacement(int joint) const { return joint ? m_localPlacements[joint] : GetLocalPlace(); }
    // INLINE: 00513630 ?SetJointLocalPlacement@RootJointElement@Adept@@QAEXHABUMatrix4x3@@@Z
    void SetJointLocalPlacement(int joint, const Matrix4x3& placement) { m_localPlacements[joint] = placement; }

    // Places a joint in the model; the joints below it move with it.
    void PlaceJoint(int joint, const Matrix4x3& place);                // 0x00514380

    const Elemental::Bounds& GetWorldBounds() const { return m_bounds; }
    const Matrix4x3* GetJointLocalPlacements() const { return m_localPlacements; }
    Matrix4x3* GetJointLocalPlacements() { return m_localPlacements; }
    // Not the same for cl as an element of the table above: it reads the table at another time.
    Matrix4x3& GetLocalPlacementOf(int joint) { return m_localPlacements[joint]; }
    int GetParentOfJoint(int joint) const { return m_parentNumbers[joint]; }
    JointElement* GetJoint(int joint) const { return m_joints[joint]; }
    int GetNumJoints() const { return m_numJoints; }
    bool HasJoints() const
    {
        if (m_numJoints != 0)
            return true;
        return false;
    }
    // Of its blend shapes; the name is a guess.
    Array<float>& GetWeights() { return m_weights; }
    const ResourceId& GetFile() const { return m_file; }
    const ResourceId& GetRigId() const { return m_rigId; }
    void SetUnknown208(bool value) { m_unknown208 = value; }
    // Clears a flag whose meaning is not known; Ghost calls it when it stops.
    // INLINE: 00868d60 ?ClearUnknown270@RootJointElement@Adept@@QAEXXZ
    void ClearUnknown270() { m_unknown270 = false; }
    bool HasUnknown270() const { return m_unknown270; }

    void BuildJointLists();                                            // 0x00516960
    // Both give the other one a parent; the difference is not known.
    void AddElement(RootJointElement* element);                        // 0x005115c0
    void AddOtherElement(RootJointElement* element);                   // 0x005115e0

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
    JointElement** m_joints;                                           // +0x238  all below it, by their numbers
    int        m_numJoints;                                            // +0x23c
    int        m_unknown240[4];                                        // +0x240
    Matrix4x3* m_worldPlacements;                                      // +0x250
    int        m_unknown254;                                           // +0x254
    Matrix4x3* m_modelPlacements;                                      // +0x258  as seen from the root, perhaps
    int        m_unknown25C;                                           // +0x25c
    Matrix4x3* m_localPlacements;                                      // +0x260
    int        m_unknown264;                                           // +0x264
    int*       m_parentNumbers;                                        // +0x268
    int        m_unknown26C;                                           // +0x26c
    bool       m_unknown270;                                           // +0x270
    int        m_unknown274[3];                                        // +0x274
};

// The root of a weapon, which can have the other models of the weapon below it.
class WeaponElement : public RootJointElement
{
public:
    static NodeClassData* s_class;                                     // 0x01279328
};
}
