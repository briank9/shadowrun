// What is drawn of an object: a skeleton of joints with meshes.
#pragma once

#include "AdeptSourceElement.h"
#include "Array.h"
#include "NodeReference.h"
#include "ResourceId.h"
#include "SharedString.h"
#include "Vec4.h"

namespace Elemental { class Atom; }

namespace Adept
{
class Site;

// The place of a joint in the lists of a model. The exe copies them by a call when they come from another list like this.
struct JointPlace : public Matrix4x3
{
    JointPlace& operator=(const JointPlace& other)
    {
        CopyFrom(other);
        return *this;
    }
    JointPlace& operator=(const Matrix4x3& other)
    {
        Matrix4x3::operator=(other);
        return *this;
    }
};

// One joint of a skeleton.
class RootJointElement;
class JointElement : public SourceElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);                              // 0x00518a50

    JointElement(ClassData* classData);                                // 0x00518410
    virtual ~JointElement();                                           // 0x00518930
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00518510
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00518820
    virtual void AddChild(Elemental::Child* child);                    // 0x00518a80
    virtual void RemoveChild(Elemental::Child* child);                 // 0x00518100
    virtual void CancelRequests();                                     // 0x005180c0
    virtual void UpdatePlaces(unsigned what);                          // 0x00517e80  only the root can do that
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);   // 0x00517f30  nothing
    // INLINE: 00511520 ?GetNumChildren@JointElement@Adept@@UAEHXZ
    virtual int  GetNumChildren() { return m_children.GetSize(); }
    // INLINE: 00511530 ?GetNumSites@JointElement@Adept@@UAEHXZ
    virtual int  GetNumSites() { return m_sites.GetSize(); }

    // Its place in the world, which for all but the root stands in the list of the root.
    Matrix4x3* GetPlacement();                                         // 0x00518210
    // The place that was used for the last picture; the name is a guess.
    Matrix4x3* GetUsedPlacement();                                     // 0x00518240
    // As seen from the joint above it, for the root its own place.
    Matrix4x3* GetLocalPlacement();                                    // 0x00518270
    void SetLocalPlacement(const Matrix4x3& place);                    // 0x00518d00
    // The same for the place in the world.
    void SetWorldPlacement(const Matrix4x3& place);                    // 0x00517f40
    // Works out its place in the world from the one of the joint above it.
    void ComposePlacement(int unknown);                                // 0x00517ea0
    // The place in the list of joints, 0 for the root.
    int GetIndex() const { return m_index; }
    // INLINE: 006123f0 ?GetBone@JointElement@Adept@@QBEHXZ
    int GetBone() const { return m_bone; }
    // INLINE: 00612650 ?GetChild@JointElement@Adept@@QBEPAV12@G@Z
    JointElement* GetChild(unsigned short i) const { return m_children[i]; }
    // INLINE: 00518010 ?GetSite@JointElement@Adept@@QBEPAVSite@2@G@Z
    Site* GetSite(unsigned short i) const { return m_sites[i]; }
    JointElement* GetParentJoint() const { return m_parentJoint; }
    // Counts one more user of the text.
    SharedString GetName() const;                                      // 0x005183e0
    void SetColor(const Vec4& color) { m_color = color; }
    const Vec4& GetColor() const { return m_color; }
    // How far the weapon that it shows is charged, 0 to 1; for the shaders.
    void SetCharge(float charge) { m_charge = charge; }
    // Fully charged, as it is without a weapon.
    // INLINE: 00517e20 ?ResetCharge@JointElement@Adept@@QAEXXZ
    void ResetCharge() { m_charge = 1.0f; }
    // One of its parts, -1: all of them; 0xffff: none. Said to be a material, or the views in which the part can be seen.
    void SetPartNumber(unsigned short number, int part);               // 0x00517ec0

    // For the view with this number.
    bool IsHiddenIn(int view) const { return (m_hiddenViews & (1 << view)) != 0; }
    bool IsVisibleInView(int view) const { return (m_hiddenViews & (1 << view)) == 0 && m_hiddenViews != 0xff; }
    const Matrix4x3& GetRestPlace() const { return m_restPlace; }
    void RemoveChildAt(int index);                                     // 0x00518bb0
    void CountJoints(unsigned char& joints, unsigned char& markers, unsigned char& bones);   // 0x005182a0  with all below it
    // Puts itself and all below it into the lists, from the given numbers on.
    void CollectNamesAndSites(unsigned char& joint, unsigned char& marker, Array<SharedString>& names, Array<JointElement*>& joints,
                              Array<Site*>& markers);                  // 0x00518d30

    // Both for places that the site is fixed to.
    void AddSite(Site* site);                                          // 0x00518160
    void RemoveSite(Site* site);                                       // 0x005181b0

    static NodeClassData* s_class;                                     // 0x01279334

protected:
    void SetHiddenIn(int view, bool isHidden)
    {
        if (isHidden)
            m_hiddenViews |= 1 << view;
        else
            m_hiddenViews &= ~(1 << view);
    }
    static void SetParentJointOf(JointElement* child, JointElement* parent);   // 0x00518030
    // Gives itself and all below it their numbers, from the given one on, and enters them in the lists of the root.
    void NumberJoints(Array<JointElement*>& joints, unsigned char& next, Array<JointPlace>& boneMatrices,
                      Array<const Matrix4x3*>& bonePlaces);            // 0x00518fc0

    Matrix4x3      m_restPlace;                                        // +0x150  without an animation; the name is a guess
    SharedString   m_name;                                             // +0x180
    int            m_index;                                            // +0x184
    int            m_bone;                                             // +0x188  its number in the list of bones, or -1
    int            m_unknown18C;                                       // +0x18c
    Matrix4x3      m_boneMatrix;                                       // +0x190  from the unmoved skin to the joint
    JointElement*  m_parentJoint;                                      // +0x1c0
    RootJointElement* m_root;                                          // +0x1c4
    Array<Site*>   m_sites;                                            // +0x1c8
    unsigned short m_partNumber;                                       // +0x1d0
    unsigned char  m_hiddenViews;                                      // +0x1d2  one bit for each view, 0xff: hidden in all
    Array<JointElement*> m_children;                                   // +0x1d4
    float          m_charge;                                           // +0x1dc
    Vec4           m_color;                                            // +0x1e0  the name is a guess
};

// The root, which holds the places of all joints. Those of the root itself are the ones of its JointElement.
class RootJointElement : public JointElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);                              // 0x00515330

    RootJointElement(ClassData* classData);                            // 0x00515230
    virtual ~RootJointElement();                                       // 0x005175e0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x005171e0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x005142c0
    virtual void CancelRequests();                                     // 0x00515360
    virtual void UpdatePlaces(unsigned what);                          // 0x00517830
    virtual void UpdateOwnPlace(unsigned what);                        // 0x005177b0
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);   // 0x00514920
    // The info is an Array<Elemental::DrawStatistics>.
    virtual void CollectMeshInfo(void* info);                          // 0x00517bb0
    virtual int SumMeshCountA(int*, int*);                             // 0x00514a40
    virtual int SumMeshCountB(void*);                                  // 0x00514ae0
    // INLINE: 00511540 ?GetNumMeshes@RootJointElement@Adept@@UAEHXZ
    virtual int  GetNumMeshes() { return m_meshes.GetSize(); }
    // The files of meshes that are drawn besides its own.
    virtual void SetExtraMeshes(const Array<ResourceId>& meshes);      // 0x00511ef0
    virtual void AddExtraMesh(Elemental::Atom* mesh);                  // 0x00511c00
    // Prepare the values for the shaders, the second one also the matrices of the bones. 0: there is no room, or no bone.
    virtual Elemental::ParameterScope* NewMeshScope(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int unknown);   // 0x00513b30
    virtual Elemental::ParameterScope* NewSkinScope(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int unknown);   // 0x00513c20
    virtual void DrawExtraMeshes(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);   // 0x00514890

    const Matrix4x3& GetJointWorldPlacement(int joint) const { return m_worldPlacements[joint]; }
    const Matrix4x3& GetJointModelPlacement(int joint) const { return m_modelPlacements[joint]; }
    const Matrix4x3& GetJointLocalPlacement(int joint) const { return joint ? m_localPlacements[joint] : GetLocalPlace(); }
    // INLINE: 00513630 ?SetJointLocalPlacement@RootJointElement@Adept@@QAEXHABUMatrix4x3@@@Z
    void SetJointLocalPlacement(int joint, const Matrix4x3& placement) { m_localPlacements[joint] = placement; }

    // Places a joint in the model; the joints below it move with it.
    void PlaceJoint(int joint, const Matrix4x3& place);                // 0x00514380

    const Elemental::Bounds& GetWorldBounds() const { return m_bounds; }
    const Matrix4x3* GetJointLocalPlacements() const { return &m_localPlacements[0]; }
    Matrix4x3* GetJointLocalPlacements() { return m_localPlacements.GetData(); }
    // Not the same for cl as an element of the table above: it reads the table at another time.
    // INLINE: 005180a0 ?GetLocalPlacementOf@RootJointElement@Adept@@QAEAAUMatrix4x3@@H@Z
    Matrix4x3& GetLocalPlacementOf(int joint) { return m_localPlacements[joint]; }
    // INLINE: 00518060 ?GetWorldPlacementOf@RootJointElement@Adept@@QAEAAUMatrix4x3@@H@Z
    Matrix4x3& GetWorldPlacementOf(int joint) { return m_worldPlacements[joint]; }
    // INLINE: 00518080 ?GetModelPlacementOf@RootJointElement@Adept@@QAEAAUMatrix4x3@@H@Z
    Matrix4x3& GetModelPlacementOf(int joint) { return m_modelPlacements[joint]; }
    int GetParentOfJoint(int joint) const { return m_parentNumbers[joint]; }
    JointElement* GetJoint(int joint) const { return m_joints[joint]; }
    int GetNumJoints() const { return m_joints.GetSize(); }
    bool HasJoints() const
    {
        if (m_joints.GetSize() != 0)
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
    // The place of one joint, or of all but the root, in the world. The local ones are kept as those of the last picture.
    void ComposeJoint(int joint, int unknown);                         // 0x00516540
    void ComposeAllJoints();                                           // 0x00516020
    // Takes over its own place as the one in the world.
    void UpdateWithoutParent();                                        // 0x00515fe0

    static NodeClassData* s_class;                                     // 0x01279330

protected:
    // Tells the light manager that it has moved.
    void NotifyMoved(unsigned what);                                   // 0x00513b00
    void ComputeBoneMatrices(Matrix4x3* out, int numBytes, int count); // 0x00513690
    // Keeps the matrices of the bones; the name is ours.
    void KeepBoneMatrices();                                           // 0x005155b0
    void UpdateRootBounds(bool isAlways);                              // 0x005156a0
    void UpdateFromParent();                                           // 0x00515b20

    Array<NodeReference<Elemental::Atom> > m_meshes;                   // +0x1f0
    Array<ResourceId> m_meshIds;                                       // +0x1f8
    Array<float> m_weights;                                            // +0x200
    bool         m_unknown208;                                         // +0x208  then the mesh of m_file is drawn, without joints
    NodeReference<Elemental::Atom> m_fileMesh;                         // +0x20c
    ResourceId   m_file;                                               // +0x210  the name is a guess
    ResourceId   m_skeletonId;                                         // +0x218  the file with the joints
    ResourceId   m_rigId;                                              // +0x220  of its skeleton
    Array<ResourceId> m_extraMeshIds;                                  // +0x228
    Array<NodeReference<Elemental::Atom> > m_extraMeshes;              // +0x230
    Array<JointElement*> m_joints;                                     // +0x238  all below it, by their numbers
    Array<JointPlace> m_boneMatrices;                                   // +0x240  from the unmoved skin to the joint
    Array<const Matrix4x3*> m_bonePlaces;                              // +0x248  in the list below
    Array<JointPlace> m_worldPlacements;                                // +0x250
    Array<JointPlace> m_modelPlacements;                                // +0x258  the local ones of the last picture, perhaps
    Array<JointPlace> m_localPlacements;                                // +0x260
    Array<int> m_parentNumbers;                                        // +0x268
    bool       m_unknown270;                                           // +0x270  then it is not drawn
    Array<JointPlace> m_keptBoneMatrices;                               // +0x274
};

// The root of a weapon, which can have the other models of the weapon below it.
class WeaponElement : public RootJointElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);                              // 0x00511450

    WeaponElement(ClassData* classData);                               // 0x00511420
    virtual ~WeaponElement();                                          // 0x00511440
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00511580
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x005115b0
    virtual void CancelRequests();                                     // 0x00511490
    virtual void UpdatePlaces(unsigned what);                          // 0x00511600
    virtual Elemental::Bounds* GetBounds(int view);                    // 0x00511680
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);   // 0x005116f0

    // Both give the other one a parent; the difference is not known.
    void AddElement(RootJointElement* element);                        // 0x005115c0
    void AddOtherElement(RootJointElement* element);                   // 0x005115e0

    static NodeClassData* s_class;                                     // 0x01279328
};
}
