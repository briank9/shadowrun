// The objects that Havok tells about contacts, and about bodies that fall asleep or wake up.
#pragma once

#include "Havok/hkCollidable.h"
#include "Havok/hkEnum.h"
#include "Havok/hkMath.h"

class hkEntity;

// Where two shapes touch.
class hkContactPoint
{
public:
    // INLINE: 00614e50 ?GetPosition@hkContactPoint@@QBEABVhkVector4@@XZ
    const hkVector4& GetPosition() const { return m_position; }
    // INLINE: 00614e60 ?GetNormal@hkContactPoint@@QBEABVhkVector4@@XZ
    const hkVector4& GetNormal() const { return m_normal; }

private:
    hkVector4 m_position;                                              // +0x00
    hkVector4 m_normal;                                                // +0x10  w: the distance
};

struct hkManifoldPointAddedEvent;
struct hkToiPointAddedEvent;

// A contact begins.
struct hkContactPointAddedEvent
{
    enum Type { kTypeToi, kTypeManifold };                             // toi: a hit between two steps, which is over at once

    // Which of the two is which is a guess, they have the same code.
    // INLINE: 00614f20 ?AsToiEvent@hkContactPointAddedEvent@@QAEAAUhkToiPointAddedEvent@@XZ
    hkToiPointAddedEvent& AsToiEvent() { return *(hkToiPointAddedEvent*)this; }
    // INLINE: 00614f30 ?AsManifoldEvent@hkContactPointAddedEvent@@QAEAAUhkManifoldPointAddedEvent@@XZ
    hkManifoldPointAddedEvent& AsManifoldEvent() { return *(hkManifoldPointAddedEvent*)this; }

    const hkCdBody*       m_bodyA;                                     // +0x00  the parts of the shapes that touch
    const hkCdBody*       m_bodyB;                                     // +0x04
    int                   m_type;                                      // +0x08
    hkEntity*             m_listenerOwner;                             // +0x0c  the body whose listener gets the event
    const hkContactPoint* m_contactPoint;                              // +0x10
    const void*           m_unknown14;                                 // +0x14
    void*                 m_unknown18;                                 // +0x18
    float                 m_projectedVelocity;                         // +0x1c  along the normal
    int                   m_unknown20[4];                              // +0x20
};
struct hkManifoldPointAddedEvent : public hkContactPointAddedEvent
{
    unsigned short m_contactPointId;                                   // +0x30
};

// A contact is used for the first time.
struct hkContactPointConfirmedEvent
{
    const hkCollidable* m_collidableA;                                 // +0x00  the types of the first two are a guess
    const hkCollidable* m_collidableB;                                 // +0x04
    hkEntity*           m_listenerOwner;                               // +0x08
};

// A contact ends.
struct hkContactPointRemovedEvent
{
    unsigned short m_contactPointId;                                   // +0x00  0xffff for a toi contact
    void*          m_unknown04;                                        // +0x04
    hkEntity*      m_entityA;                                          // +0x08
    hkEntity*      m_entityB;                                          // +0x0c
    hkEntity*      m_listenerOwner;                                    // +0x10
};

// A contact in the work space of one step.
struct hkProcessCdPoint
{
    hkContactPoint m_contact;                                          // +0x00
    unsigned       m_contactPointId;                                   // +0x20
    int            m_unknown24[3];                                     // +0x24
};
struct hkProcessCollisionData
{
    // INLINE: 0062d300 ?GetNumContactPoints@hkProcessCollisionData@@QBEHXZ
    int GetNumContactPoints() const { return m_end - m_contactPoints; }

    hkProcessCdPoint* m_end;                                           // +0x00  behind the last contact
    __declspec(align(16)) hkProcessCdPoint m_contactPoints[256];       // +0x10  how many fit in is a guess
};

// All contacts of two bodies in one step.
struct hkContactProcessEvent
{
    const hkCollidable*     m_collidableA;                             // +0x00  the types of the first two are a guess
    const hkCollidable*     m_collidableB;                             // +0x04
    hkEntity*               m_listenerOwner;                           // +0x08
    hkProcessCollisionData* m_collisionData;                           // +0x0c
};

// INLINE: 00614b10 ??0hkCollisionListener@@QAE@XZ
class hkCollisionListener
{
public:
    virtual void OnContactAdded(hkContactPointAddedEvent& event) = 0;
    virtual void OnContactConfirmed(hkContactPointConfirmedEvent& event) = 0;
    virtual void OnContactRemoved(hkContactPointRemovedEvent& event) = 0;
    // INLINE: 00614ed0 ?OnContactsProcessed@hkCollisionListener@@UAEXAAUhkContactProcessEvent@@@Z
    virtual void OnContactsProcessed(hkContactProcessEvent&) {}
    // INLINE: 00614ee0 ??1hkCollisionListener@@UAE@XZ
    // INLINE: 00614ef0 ??_GhkCollisionListener@@UAEPAXI@Z
    virtual ~hkCollisionListener() {}
};

// INLINE: 00614b20 ??0hkEntityActivationListener@@QAE@XZ
class hkEntityActivationListener
{
public:
    // INLINE: 00614f40 ??1hkEntityActivationListener@@UAE@XZ
    // INLINE: 00614f50 ??_GhkEntityActivationListener@@UAEPAXI@Z
    virtual ~hkEntityActivationListener() {}
    virtual void OnDeactivated(hkEntity* entity) = 0;
    virtual void OnActivated(hkEntity* entity) = 0;
};
