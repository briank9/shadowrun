// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CollisionListener.cpp - the name is ours, the exe does not give the original one away.
// Hand on what Havok reports about the bodies of the game. The functions are at 0x0062e710-0x0062e8d5 in the exe.
#include "Collidable.h"
#include "RigidBodyGlue.h"

namespace Havok
{
// A body without a glue does not belong to a game object.
// FUNCTION: 0062e710 ?OnContactAdded@CollisionListener@Havok@@UAEXAAUhkContactPointAddedEvent@@@Z
void CollisionListener::OnContactAdded(hkContactPointAddedEvent& event)
{
    hkEntity* body = event.m_listenerOwner;
    if (body->HasProperty(kPropertyObject))
    {
        hkPropertyValue glue = body->GetProperty(kPropertyObject);
        ((Glue*)glue.GetPointer())->OnContactAdded(event);
    }
}

// Passes a confirmed contact on to the object whose body it is.
// FUNCTION: 0062e770 ?OnContactConfirmed@CollisionListener@Havok@@UAEXAAUhkContactPointConfirmedEvent@@@Z
void CollisionListener::OnContactConfirmed(hkContactPointConfirmedEvent& event)
{
    hkEntity* body = event.m_listenerOwner;
    if (body->HasProperty(kPropertyObject))
    {
        hkPropertyValue glue = body->GetProperty(kPropertyObject);
        ((Glue*)glue.GetPointer())->OnContactConfirmed(event);
    }
}

// Passes the end of a contact on to the object whose body it was.
// FUNCTION: 0062e7d0 ?OnContactRemoved@CollisionListener@Havok@@UAEXAAUhkContactPointRemovedEvent@@@Z
void CollisionListener::OnContactRemoved(hkContactPointRemovedEvent& event)
{
    hkEntity* body = event.m_listenerOwner;
    if (body->HasProperty(kPropertyObject))
    {
        hkPropertyValue glue = body->GetProperty(kPropertyObject);
        ((Glue*)glue.GetPointer())->OnContactRemoved(event);
    }
}

// Passes the contacts of the finished step on to the object whose body they belong to.
// FUNCTION: 0062e830 ?OnContactsProcessed@CollisionListener@Havok@@UAEXAAUhkContactProcessEvent@@@Z
void CollisionListener::OnContactsProcessed(hkContactProcessEvent& event)
{
    if (event.m_collisionData->GetNumContactPoints())
    {
        hkPropertyValue glue = event.m_listenerOwner->GetProperty(kPropertyObject);
        ((Glue*)glue.GetPointer())->OnContactsProcessed(event);
    }
}

// Probably: tells the game object behind a body that the body has woken up (virtual function 39 of the object stored with the body as
// property 0).
// FUNCTION: 0062e880 ?OnDeactivated@ActivationListener@Havok@@UAEXPAVhkEntity@@@Z
void ActivationListener::OnDeactivated(hkEntity* entity)
{
    hkPropertyValue glue = entity->GetProperty(kPropertyObject);
    ((RigidBodyGlue*)glue.GetPointer())->OnDeactivated();
}

// Probably: tells the game object behind a body that the body has come to rest (virtual function 40 of the object stored with the body
// as property 0).
// FUNCTION: 0062e8b0 ?OnActivated@ActivationListener@Havok@@UAEXPAVhkEntity@@@Z
void ActivationListener::OnActivated(hkEntity* entity)
{
    hkPropertyValue glue = entity->GetProperty(kPropertyObject);
    ((RigidBodyGlue*)glue.GetPointer())->OnActivated();
}
}
