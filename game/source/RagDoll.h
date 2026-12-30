// A character that has gone limp, or is about to: the bodies of its bones, and what moves them.
#pragma once

#include "Array.h"
#include "Node.h"
#include "Havok/hkMath.h"

struct Matrix4x3;
struct Vec3;
class PositionTrack;
class hkCachingShapePhantom;
class hkCapsuleShape;
class hkPose;
class hkRagdollInstance;
class hkReferencedObject;
class hkRagdollRigidBodyController;
class hkRigidBody;
class hkRootLevelContainer;
class hkSkeleton;
class hkSkeletonMapper;
class SharedStringList;

namespace sr { class Biped; }

namespace Havok
{
class CharacterPhantomGlue;
class Collidable;
class World;

// INLINE: 00626b30 ??_GRagDoll@Havok@@UAEPAXI@Z
// All bodies of a ragdoll have the filter group of the character, so that they do not touch its phantom.
class RagDoll : public Node
{
public:
    // What moves the bodies.
    enum State
    {
        kStateNone = 0,
        kStateKeyframed = 1,                                           // the animation
        kStateRigidBodyController = 2,                                 // the physics, but their speed is set so that they follow the animation
        kStateLimp = 3,                                                // the physics alone
        kStatePowered = 4,                                             // the physics, with motors in the joints that hold the pose
    };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    RagDoll(ClassData* classData);                                     // 0x0061dc50, not in RagDoll.cpp yet
    virtual ~RagDoll();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x006262e0, not in RagDoll.cpp yet

    void SetGlue(CharacterPhantomGlue* glue);
    // Whether the physics moves the bodies, or will do so after the next change of state.
    bool IsActive() const;

    void AddToWorld(World* world, Collidable* object);                 // 0x00622520, not in RagDoll.cpp yet
    void RemoveFromWorld(World* world, Collidable* object);
    // Finds the skeletons and what belongs to them, once the bodies are loaded.
    void Init(World* world, ErrorList* errors);
    // Finds the joints of the drawn skeleton that belong to the bones, and the bones that the ragdoll treats in a special way.
    // Nobody calls it in this version: the numbers come from the file.
    void MapBones(ErrorList* errors, const SharedStringList* jointNames);
    void InitBodies(World* world, int unknown);
    void CreatePhantoms(World* world, int unknown);
    // Gives all bodies the filter that fits the state.
    void RefreshFilters(World* world);
    void SetState(World* world, State state, bool change, int unknown);

    // Where the character is, going by the first body of the ragdoll; not lower than the given place.
    void GetCharacterPosition(hkVector4& out, const hkVector4& floor); // 0x0061e080, not in RagDoll.cpp yet
    // The middle between the lowest and the highest body of the trunk.
    void GetCenter(Vec3& out) const;
    void MoveTo(Vec3 place);
    void SetPose(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody, bool movesBodies);   // 0x006226b0, not in RagDoll.cpp yet

    // Brings the bodies to the pose of the animation, in the way that belongs to the state. transform: the place of the character.
    void FollowAnimation(const Matrix4x3& transform, Collidable* object, float deltaTime);   // 0x00626b60, not in RagDoll.cpp yet
    // Moves the trunk along the path that comes over the network.
    void FollowTrack(PositionTrack& track, double time, float deltaTime);   // 0x006253e0, not in RagDoll.cpp yet

    // Notes whether the trunk hangs in the air, and gives the drawn skeleton the pose of the bodies.
    void Update(Collidable* object, float deltaTime);                  // 0x00624010, not in RagDoll.cpp yet

    // These work on the trunk.
    void AddVelocity(const Vec3& velocity, float limit);
    void ApplyImpulse(const Vec3& impulse, bool hasLimit, float limit);
    void ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, bool hasLimit, float limit);

    // Both from 0 to 1: how strong the motors of the joints are, and how much friction the joints have.
    void SetJointStrength(float strength, float friction);            

    static NodeClassData* s_class;                                     // 0x01279fc0

    void SetImpulseFactor(float factor) { m_impulseFactor = factor; }
    void SetUnknown62(bool value) { m_unknown62 = value; }
    void SetUnknown117(bool value) { m_unknown117 = value; }

private:
    friend class sr::Biped;                                            // reads the numbers of the bones of the legs

    enum { kNumTrunkBodies = 4 };

    // Bodies that the physics moves. The first one gives a body the part numbers of its bone. Neighbours have to ignore each other.
    void MakeBodyDynamicForBone(hkRigidBody* body, int bone);
    void MakeBodyDynamic(hkRigidBody* body);
    void MakeBodyKeyframed(hkRigidBody* body);

    // The place of a joint in the object, and that of what it hangs on: the root and all joints with lower numbers, one behind
    // the other. No movement for m_vel and m_velY when m_unknown117 is set.
    void GetPlacement(Matrix4x3& out, int joint) const;
    void GetParentPlacement(Matrix4x3& out, int joint) const;

    bool                          m_isActive;                          // +0x0c
    int                           m_updatePhase;                       // +0x10  0 to 2, by chance, so that not all do the same work in the same step
    hkRootLevelContainer*         m_container;                         // +0x14  what was in the file
    hkReferencedObject*           m_packfileData;                      // +0x18  the memory of all that
    hkRagdollInstance*            m_ragdoll;                           // +0x1c
    hkSkeletonMapper*             m_ragdollToAnimation;                // +0x20
    hkSkeletonMapper*             m_animationToRagdoll;                // +0x24
    const hkSkeleton*             m_ragdollSkeleton;                   // +0x28
    const hkSkeleton*             m_animationSkeleton;                 // +0x2c
    hkRagdollRigidBodyController* m_controller;                        // +0x30
    hkPose*                       m_animationPose;                     // +0x34
    hkPose*                       m_ragdollPose;                       // +0x38
    hkPose*                       m_ragdollPose2;                      // +0x3c
    hkVector4                     m_offset;                            // +0x40  from the place of the character to its first body
    hkVector4                     m_position;                          // +0x50
    bool                          m_unknown60;                         // +0x60
    bool                          m_wasMoved;                          // +0x61
    bool                          m_unknown62;                         // +0x62
    int                           m_unknown64;                         // +0x64
    bool                          m_areMotorsOn;                       // +0x68
    float                         m_unknown6C;                         // +0x6c
    float                         m_unknown70;                         // +0x70
    float                         m_unknown74;                         // +0x74
    float                         m_unknown78;                         // +0x78
    bool                          m_unknown7C;                         // +0x7c
    float                         m_unknown80;                         // +0x80
    float                         m_unknown84;                         // +0x84
    float                         m_unknown88;                         // +0x88
    float                         m_unknown8C;                         // +0x8c
    // Much bigger than the lowest and the highest body of the trunk; they notice what is near.
    hkCachingShapePhantom*        m_rootPhantom;                       // +0x90
    hkCachingShapePhantom*        m_chestPhantom;                      // +0x94
    hkCapsuleShape*               m_rootPhantomShape;                  // +0x98
    hkCapsuleShape*               m_chestPhantomShape;                 // +0x9c
    // The numbers of some bones, -1 when the ragdoll does not have them. The words are those of the bones.
    int                           m_vel;                               // +0xa0
    int                           m_velY;                              // +0xa4
    int                           m_root;                              // +0xa8
    int                           m_torso2;                            // +0xac
    int                           m_torso3;                            // +0xb0
    int                           m_torso4;                            // +0xb4
    int                           m_rightFemur;                        // +0xb8
    int                           m_rightTibia;                        // +0xbc
    int                           m_rightAnkle;                        // +0xc0
    int                           m_leftFemur;                         // +0xc4
    int                           m_leftTibia;                         // +0xc8
    int                           m_leftAnkle;                         // +0xcc
    float                         m_impulseFactor;                     // +0xd0
    int                           m_unknownD4;                         // +0xd4
    CharacterPhantomGlue*         m_glue;                              // +0xd8  of the character
    Array<int>                    m_boneIds;                           // +0xdc  of the full skeleton; the name is a guess
    Array<int>                    m_simpleBoneIds;                     // +0xe4  of the skeleton for far away; the name is a guess
    Array<float>                  m_jointFriction;                     // +0xec
    Array<float>                  m_bodyFriction;                      // +0xf4
    Array<int>                    m_filterParts;                       // +0xfc  see hkGroupFilter
    Array<int>                    m_ignoredFilterParts;                // +0x104
    unsigned                      m_keyframedLayer;                    // +0x10c
    unsigned                      m_dynamicLayer;                      // +0x110
    bool                          m_unknown114;                        // +0x114
    bool                          m_unknown115;                        // +0x115
    bool                          m_unknown116;                        // +0x116
    bool                          m_unknown117;                        // +0x117
    State                         m_state;                             // +0x118
    bool                          m_isStateChanging;                   // +0x11c
    State                         m_nextState;                         // +0x120
    char                          m_unknown124[0xc];                   // +0x124
};
}
