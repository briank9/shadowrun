// Like Generic::LockGuard, but it keeps the lock before it enters it. The name is ours; the original may have had only one of the two.
#pragma once

#include "Thread.h"

namespace Generic
{
class LockHolder
{
public:
    LockHolder(Lock* lock)
    {
        m_lock = lock;
        lock->Enter();
    }
    ~LockHolder() { m_lock->Leave(); }

private:
    Lock* m_lock;
};
}
