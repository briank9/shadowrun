// The physics of a character of Shadowrun: the body for three postures, the areas around him, and what he can climb.
#pragma once

#include "CharacterPhantomGlue.h"
#include "HeapAllocator.h"
#include "MaterialId.h"
#include "Havok/hkPhantom.h"
#include <list>
#include <new>

extern void* g_shadowrunHeap;                                          // 0x01942e4c  the name is ours

namespace sr
{
class Biped;
class Object;

// A place on a wall that a character touches and can climb.
class ClimbableContact
{
public:
    // INLINE: 008c9750 ??0ClimbableContact@sr@@QAE@XZ
    ClimbableContact() {}
    // INLINE: 008c97c0 ??_GClimbableContact@sr@@UAEPAXI@Z
    virtual ~ClimbableContact() {}
    // INLINE: 008c9770 ??2ClimbableContact@sr@@SAPAXI@Z
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_shadowrunHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    Vec3       m_normal;                                               // +0x04
    Vec3       m_velocity;                                             // +0x10  of the place on the other body
    MaterialId m_material;                                             // +0x1c
};

// Tells a character which things come within his reach. All characters share one.
class PickupListener : public hkPhantomOverlapListener
{
public:
    PickupListener() {}
    // INLINE: 008c9fc0 ??_GPickupListener@sr@@UAEPAXI@Z
    virtual ~PickupListener() {}
    virtual void OnOverlapAdded(hkPhantomOverlapEvent& event);
    virtual void OnOverlapRemoved(hkPhantomOverlapEvent& event);
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_shadowrunHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
};

// Most names of functions and members are ours.
class BipedGlue : public Havok::CharacterPhantomGlue
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    BipedGlue(ClassData* classData);
    // INLINE: 008cc4b0 ??_GBipedGlue@sr@@UAEPAXI@Z
    virtual ~BipedGlue();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 008c9280 ?SetFilterGroup@BipedGlue@sr@@UAEXPAVWorld@Havok@@G@Z
    virtual void SetFilterGroup(Havok::World* world, unsigned short group) { Havok::CharacterPhantomGlue::SetFilterGroup(world, group); }
    // INLINE: 008c9290 ?SetFilterLayer@BipedGlue@sr@@UAEXPAVWorld@Havok@@I@Z
    virtual void SetFilterLayer(Havok::World* world, unsigned layer) { Havok::CharacterPhantomGlue::SetFilterLayer(world, layer); }
    // INLINE: 008c92a0 ?SetFilter@BipedGlue@sr@@UAEXPAVWorld@Havok@@IG@Z
    virtual void SetFilter(Havok::World* world, unsigned layer, unsigned short group)
    {
        Havok::CharacterPhantomGlue::SetFilter(world, layer, group);
    }
    virtual void DriveToObject(Havok::Collidable* object, float time);
    virtual void ReadBack(Havok::Collidable* object);
    virtual void AddToWorld(Havok::World* world, Havok::Collidable* object);
    virtual void RemoveFromWorld(Havok::World* world, Havok::Collidable* object);
    virtual void SetTransform(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody);
    virtual void AddVelocity(const Vec3& velocity, float limit);
    virtual void ApplyImpulse(const Vec3& impulse, bool hasLimit, float limit);
    virtual void ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, bool hasLimit, float limit);
    virtual void SetObject(const Havok::Collidable* object);
    virtual void CastRay(const hkCollidable& collidable, hkShapeRayCastInput& input, const Havok::Ray& ray,
                         hkRayHitCollector& collector);                // 0x008ca730, not in SrBipedGlue.cpp yet
    virtual void DriveRagDoll(const Matrix4x3& transform, Havok::Collidable* object, float deltaTime);
    virtual void ProcessConstraints(const hkArray<hkRootCdPoint>& contacts, hkSimplexSolverInput& input);
    virtual void OnContactPointAdded(const hkRootCdPoint& contact);
    // INLINE: 008c9350 ?OnCharacterInteraction@BipedGlue@sr@@UAEXPAVhkCharacterProxy@@0ABVhkContactPoint@@@Z
    virtual void OnCharacterInteraction(hkCharacterProxy*, hkCharacterProxy*, const hkContactPoint&) {}
    // Whether he can climb something of this material.
    virtual bool IsClimbable(const MaterialId& material);

    // A thing has come within his reach. Returns whether it is of use to him.
    virtual bool CanReachObject(Object* object);
    virtual void ForgetObject(Object* object);
    // How much the walls that he touches stand against the way he wants to go.
    virtual void UpdateWallAngle();
    virtual void CollectContacts(const hkArray<hkRootCdPoint>& contacts, Biped* biped, Vec3 way);
    // The slope of the ground in this direction.
    virtual float GetSlope(Biped* biped, Vec3 way);
    // INLINE: 008c9360 ?Vf38@BipedGlue@sr@@UAEXXZ
    virtual void Vf38() {}

    // 0 standing, 2 crouching; 1 is not known.
    void SetCollisionShape(int shape);                                 // 0x008c9b10
    // The same, but stays with the old one when there is no room for the new one.
    bool TryCollisionShape(int shape);                                 // 0x008cc0f0

    static ClassData* s_class;                                         // 0x01959e94

private:
    friend class Biped;
    friend class Weapon;

    enum { kNumShapes = 3 };
    typedef std::list<ClimbableContact*, HeapAllocator<ClimbableContact*> > ClimbableContacts;

    void MoveReach(const Matrix4x3& place);                            // 0x008c98d0
    void MoveSurroundings(const Matrix4x3& place);                     // 0x008c99d0
    void MoveOtherPhantom(const Matrix4x3& place);                     // 0x008c9aa0

    hkAabbPhantom*               m_surroundings;                       // +0xb0  what is near him
    hkAabbPhantom*               m_reach;                              // +0xb4  what he can pick up
    Box                          m_reachBox;                           // +0xb8  as seen from him
    hkSimpleShapePhantom*        m_shapes[kNumShapes];                 // +0xd0  the body for each posture
    int                          m_shape;                              // +0xdc  which one it has
    hkSimpleShapePhantom*        m_otherPhantom;                       // +0xe0  its use is not known
    hkShape*                     m_otherShape;                         // +0xe4
    ClimbableContacts            m_climbable;                          // +0xe8
    int                          m_numClimbable;                       // +0xf4
    float                        m_pitch;                              // +0xf8
    float                        m_wallAngle;                          // +0xfc  0 to 1: how straight he walks against a wall
    Vec3                         m_groundNormal;                       // +0x100
};

extern PickupListener* g_pickupListener;                               // 0x01959e90
}
