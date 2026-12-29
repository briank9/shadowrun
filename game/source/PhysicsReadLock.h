// The same as Havok::WorldReadLock, but cl puts its constructor in place.
#pragma once

#include "World.h"

class PhysicsReadLock
{
public:
    PhysicsReadLock() { g_physicsWorld->GetLock().EnterRead(); }
    ~PhysicsReadLock() { g_physicsWorld->GetLock().LeaveRead(); }
};
