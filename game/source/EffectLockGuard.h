// Holds a lock as long as it lives.
#pragma once

#include "Thread.h"

namespace sr
{
// Unlike Generic::LockGuard this one keeps the address of the lock first, and unlike NodePoolGuard it enters by the argument: that decides
// where the address stands on the stack. The name is ours.
class EffectLockGuard
{
public:
    EffectLockGuard(Generic::Lock* lock) : m_lock(lock) { lock->Enter(); }
    ~EffectLockGuard() { m_lock->Leave(); }

private:
    Generic::Lock* m_lock;                                             // +0x00
};
}
