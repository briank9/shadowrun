// The physics of a character: a phantom that Havok moves as the game asks for it, and a ragdoll for when it falls.
#pragma once

#include "Contact.h"
#include "GameMath.h"
#include "SkeletonGlue.h"

class hkCharacterContext;
class hkCharacterProxy;
class hkContactPoint;
struct hkCharacterObjectInteractionEvent;
struct hkCharacterObjectInteractionResult;
struct hkRootCdPoint;
struct hkSimplexSolverInput;

namespace Havok
{
class BadgerCharacterStateClimbing;
class BadgerCharacterStateGrappleAttached;
class BadgerCharacterStateGrapplePulling;
class BadgerCharacterStateInAir;
class BadgerCharacterStateJumping;
class BadgerCharacterStateOnGround;
class CharacterListener;
class RagDoll;

class CharacterPhantomGlue : public SkeletonGlue
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    CharacterPhantomGlue(ClassData* classData);
    // INLINE: 0062d5e0 ??_GCharacterPhantomGlue@Havok@@UAEPAXI@Z
    virtual ~CharacterPhantomGlue();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetFilterGroup(World* world, unsigned short group);
    virtual void SetFilterLayer(World* world, unsigned layer);
    virtual void SetFilter(World* world, unsigned layer, unsigned short group);
    // INLINE: 00628300 ?DriveToObject@CharacterPhantomGlue@Havok@@UAEXPAVCollidable@2@M@Z
    virtual void DriveToObject(Collidable*, float) {}
    virtual void ReadBack(Collidable* object);
    virtual void AddToWorld(World* world, Collidable* object);
    virtual void RemoveFromWorld(World* world, Collidable* object);
    virtual void SetTransform(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody);
    virtual void GetVelocities(Vec3& velocity, Vec3& spin);
    virtual void ScaleVelocity(const Vec3& factors);
    // An active ragdoll takes the pushes itself.
    virtual void AddVelocity(const Vec3& velocity, float limit);               // 0x00629a00, not in CharacterPhantomGlue.cpp yet
    virtual void ApplyImpulse(const Vec3& impulse, bool hasLimit, float limit);
    virtual void ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, bool hasLimit, float limit);
    virtual void OnContactAdded(hkContactPointAddedEvent& event);
    // INLINE: 00628420 ?OnContactConfirmed@CharacterPhantomGlue@Havok@@UAEXAAUhkContactPointConfirmedEvent@@@Z
    virtual void OnContactConfirmed(hkContactPointConfirmedEvent&) {}
    virtual void OnContactRemoved(hkContactPointRemovedEvent& event);
    virtual void OnContactsProcessed(hkContactProcessEvent& event);
    virtual void CastRay(const hkCollidable& collidable, hkShapeRayCastInput& input, const Ray& ray, hkRayHitCollector& collector);

    // The two parts of a step of the ragdoll. transform: the place of the character in the world.
    virtual void DriveRagDoll(const Matrix4x3& transform, Collidable* object, float deltaTime);
    virtual void UpdateRagDoll(Collidable* object, float deltaTime);
    // Where the physics has put the character. Moves the object there as well.
    virtual void GetObjectTransform(Collidable* object, Matrix4x3& out);   // 0x00628ca0, not in CharacterPhantomGlue.cpp yet

    // What CharacterListener hears.
    // INLINE: 006283a0 ?ProcessConstraints@CharacterPhantomGlue@Havok@@UAEXABV?$hkArray@UhkRootCdPoint@@@@AAUhkSimplexSolverInput@@@Z
    virtual void ProcessConstraints(const hkArray<hkRootCdPoint>&, hkSimplexSolverInput&) {}
    // INLINE: 006283b0 ?OnContactPointAdded@CharacterPhantomGlue@Havok@@UAEXABUhkRootCdPoint@@@Z
    virtual void OnContactPointAdded(const hkRootCdPoint&) {}
    // INLINE: 006283c0 ?OnContactPointRemoved@CharacterPhantomGlue@Havok@@UAEXABUhkRootCdPoint@@@Z
    virtual void OnContactPointRemoved(const hkRootCdPoint&) {}
    // INLINE: 006283d0 ?OnCharacterInteraction@CharacterPhantomGlue@Havok@@UAEXPAVhkCharacterProxy@@0ABVhkContactPoint@@@Z
    virtual void OnCharacterInteraction(hkCharacterProxy*, hkCharacterProxy*, const hkContactPoint&) {}
    // INLINE: 006283e0 ?OnObjectInteraction@CharacterPhantomGlue@Havok@@UAEXPAVhkCharacterProxy@@ABUhkCharacterObjectInteractionEvent@@AAUhkCharacterObjectInteractionResult@@@Z
    virtual void OnObjectInteraction(hkCharacterProxy*, const hkCharacterObjectInteractionEvent&, hkCharacterObjectInteractionResult&) {}
    virtual bool Vf32(int);

    // Whether the physics moves the ragdoll.
    bool IsRagDollActive() const;
    bool HasRagDoll() const;
    void SetMovement(float speed, float maxAcceleration, float gain, float jumpHeight);
    void SetUnknownAC(bool value);

    hkCharacterProxy* GetProxy() const { return m_proxy; }
    const Vec3& GetVelocity() const { return m_velocity; }

    static ClassData* s_class;                                         // 0x01279fc4

private:
    enum { kMaxContacts = 4 };

    void CreateStates();
    void FreeStates();

    float                                m_unknown40;                  // +0x40
    float                                m_unknown44;                  // +0x44
    hkCharacterProxy*                    m_proxy;                      // +0x48
    hkCharacterContext*                  m_context;                    // +0x4c  the state that the character is in
    BadgerCharacterStateOnGround*        m_onGround;                   // +0x50
    BadgerCharacterStateInAir*           m_inAir;                      // +0x54
    BadgerCharacterStateJumping*         m_jumping;                    // +0x58
    BadgerCharacterStateClimbing*        m_climbing;                   // +0x5c
    BadgerCharacterStateGrapplePulling*  m_grapplePulling;             // +0x60
    BadgerCharacterStateGrappleAttached* m_grappleAttached;            // +0x64
    CharacterListener*                   m_listener;                   // +0x68
    Vec3                                 m_velocity;                   // +0x6c
    Vec3                                 m_inputVelocity;              // +0x78  see hkCharacterOutput
    float                                m_keepDistance;               // +0x84  see hkCharacterProxyCinfo
    float                                m_invMass;                    // +0x88
    RagDoll*                             m_ragDoll;                    // +0x8c
    ContactMask                          m_usedContacts;               // +0x90
    Array<Contact>                       m_contacts;                   // +0x94
    float                                m_minContactSpeed;            // +0x9c  slower ones have no effect
    float                                m_maxContactSpeed;            // +0xa0  the speed with the strength 1
    float                                m_minContactInterval;         // +0xa4  seconds between two contacts with an effect
    float                                m_lastContactTime;            // +0xa8
    bool                                 m_unknownAC;                  // +0xac
    bool                                 m_isSupported;                // +0xad  stands on something
};
}
