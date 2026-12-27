// The links between game objects and their one physics body.
#pragma once

#include "Contact.h"
#include "Glue.h"
#include "Havok/hkCollisionListener.h"
#include "Havok/hkRigidBody.h"


namespace Havok
{
class RigidBodyGlue : public Glue
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    RigidBodyGlue(ClassData* classData);
    // INLINE: 00615b00 ??1RigidBodyGlue@Havok@@UAE@XZ
    virtual ~RigidBodyGlue() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetFilterGroup(World* world, unsigned short group);
    virtual void SetFilterLayer(World* world, unsigned layer);
    virtual void SetFilter(World* world, unsigned layer, unsigned short group);
    virtual void DriveToObject(Collidable* object, float time);        // 0x00615b30, not in RigidBodyGlue.cpp yet
    virtual void ReadBack(Collidable* object);
    virtual void AddToWorld(World* world, Collidable* object);         // 0x00615ee0, not in RigidBodyGlue.cpp yet
    virtual void RemoveFromWorld(World* world, Collidable* object);
    virtual void SetTransform(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody);
    virtual void GetVelocities(Vec3& velocity, Vec3& spin);
    virtual void SetVelocities(const Vec3& velocity, const Vec3& spin);
    virtual void ScaleVelocity(const Vec3& factors);
    virtual void AddVelocity(const Vec3& velocity, float limit);
    virtual void AddSpin(const Vec3& spin, float limit);
    // The impulses only reach bodies that belong to a game object.
    virtual void ApplyImpulse(const Vec3& impulse, int, float);
    virtual void ApplyAngularImpulse(const Vec3& impulse, int, float);
    virtual void ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, int, float);
    virtual bool IsOnGround();
    virtual void MakeFixed();
    virtual void SetFixed(bool isFixed);
    virtual void OnContactAdded(hkContactPointAddedEvent& event);      // 0x00616410, not in RigidBodyGlue.cpp yet
    // INLINE: 00614b90 ?OnContactConfirmed@RigidBodyGlue@Havok@@UAEXAAUhkContactPointConfirmedEvent@@@Z
    virtual void OnContactConfirmed(hkContactPointConfirmedEvent&) {}
    virtual void OnContactRemoved(hkContactPointRemovedEvent& event);
    // INLINE: 00614ba0 ?OnContactsProcessed@RigidBodyGlue@Havok@@UAEXAAUhkContactProcessEvent@@@Z
    virtual void OnContactsProcessed(hkContactProcessEvent&) {}

    // Forgets a contact. The body may bounce off with a new direction then.
    virtual void EndContact(int i);
    // INLINE: 00614bb0 ?OnDeactivated@RigidBodyGlue@Havok@@UAEXXZ
    virtual void OnDeactivated() {}
    // INLINE: 00614bc0 ?OnActivated@RigidBodyGlue@Havok@@UAEXXZ
    virtual void OnActivated() { m_unknown24 = 1.0f; }
    // The body does not follow the physics.
    virtual bool IsMovedByGame();

    static ClassData* s_class;                                         // 0x01279f54

private:
    enum { kMaxContacts = 8 };

    hkRigidBody* GetBody() const { return (hkRigidBody*)m_body; }
    bool HasContacts() const { return m_usedContacts.m_bits != 0; }
    // The physics world has to ask again what the body can touch.
    void UpdateFilter(World* world);

    bool           m_isStatic;                                         // +0x20  the physics does not move the object; the name is a guess
    float          m_unknown24;                                        // +0x24  DriveToObject counts it down to 0
    ContactMask    m_usedContacts;                                     // +0x28  bit i: m_contacts[i] is in use
    Array<Contact> m_contacts;                                         // +0x2c
    float          m_minContactSpeed;                                  // +0x34  slower ones have no effect
    float          m_maxContactSpeed;                                  // +0x38  the speed with the strength 1
    float          m_minContactInterval;                               // +0x3c  seconds between two contacts with an effect
    float          m_lastContactTime;                                  // +0x40
    bool           m_changesBounce;                                    // +0x44  one of the next two is not the usual one
    float          m_bounceFactor;                                     // +0x48  for the speed after a contact
    float          m_bounceUp;                                         // +0x4c  0: keeps the direction, 1: straight up
};

// Hand the contacts of a body, and its falling asleep and waking up, on to its glue.
class CollisionListener : public hkCollisionListener
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_glueHeapReference.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }

    // INLINE: 006150c0 ??0CollisionListener@Havok@@QAE@XZ
    CollisionListener() {}
    // INLINE: 006150d0 ??1CollisionListener@Havok@@UAE@XZ
    // INLINE: 00615aa0 ??_GCollisionListener@Havok@@UAEPAXI@Z
    virtual void OnContactAdded(hkContactPointAddedEvent& event);      // 0x0062e710
    virtual void OnContactConfirmed(hkContactPointConfirmedEvent& event);   // 0x0062e770
    virtual void OnContactRemoved(hkContactPointRemovedEvent& event);  // 0x0062e7d0
    virtual void OnContactsProcessed(hkContactProcessEvent& event);    // 0x0062e830
};
extern CollisionListener* g_collisionListener;                          // 0x01279f4c  one for all bodies

class ActivationListener : public hkEntityActivationListener
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_glueHeapReference.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }

    // INLINE: 006150e0 ??0ActivationListener@Havok@@QAE@XZ
    ActivationListener() {}
    // INLINE: 006150f0 ??1ActivationListener@Havok@@UAE@XZ
    // INLINE: 00615ad0 ??_GActivationListener@Havok@@UAEPAXI@Z
    virtual void OnDeactivated(hkEntity* entity);                      // 0x0062e880
    virtual void OnActivated(hkEntity* entity);                        // 0x0062e8b0
};

// Bodies in the files of a level. "group" is the number that keeps a body from touching its own object.
void         SaveRigidBody(IO::Stream* stream, const hkRigidBody* body);
hkRigidBody* LoadRigidBody(unsigned short group, IO::Stream* stream, ErrorList* errors);
}
