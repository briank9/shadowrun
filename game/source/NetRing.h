// A ring of a fixed number of values: a new one takes the place of the oldest when it is full. The name is that of the names of the memory.
#pragma once

#include "NetMemory.h"

namespace Netlib
{
enum { kMemoryRingBufferStorage = 0x35 };

template<class T> class RingBuffer
{
public:
    explicit RingBuffer(unsigned capacity) : m_capacity(capacity)
    {
        m_values = (T*)Memory::Get()->Allocate(m_capacity * sizeof(T), kMemoryRingBufferStorage);
        Clear();
    }
    ~RingBuffer() { Memory::Get()->Free(m_values, kMemoryRingBufferStorage); }

    void Clear()
    {
        m_isEmpty = true;
        m_last = 0;
        m_first = 0;
    }
    bool IsEmpty() const { return m_isEmpty; }
    int IsFull() const
    {
        if (!m_isEmpty && m_first == m_last)
            return 1;
        return 0;
    }
    unsigned GetSize() const
    {
        if (!m_isEmpty && m_first == m_last)
            return m_capacity;
        return (m_first - m_last + m_capacity) % m_capacity;
    }
    // 0 is the newest one.
    T& Get(unsigned index) const { return m_values[(m_first - index + m_capacity - 1) % m_capacity]; }
    void RemoveOldest()
    {
        m_last = (m_last + 1) % m_capacity;
        m_isEmpty = m_first == m_last;
    }
    void Put(const T& value)
    {
        m_values[m_first] = value;
        m_first = (m_first + 1) % m_capacity;
        m_isEmpty = false;
    }
    void Add(const T& value)
    {
        if (IsFull())
            RemoveOldest();
        Put(value);
    }
    bool Contains(const T& value) const
    {
        bool isFound = false;
        for (unsigned i = 0; i < GetSize() && !isFound; ++i)
        {
            if (Get(i) == value)
                isFound = true;
        }
        return isFound;
    }

private:
    unsigned m_capacity;                                               // +0x00
    bool     m_isEmpty;                                                // +0x04
    unsigned m_first;                                                  // +0x08  where the next one goes
    unsigned m_last;                                                   // +0x0c  the oldest one
    T*       m_values;                                                 // +0x10
};
}
