// The same as ArrayList with memory from another heap, see HeapArray.h.
#pragma once

#include "HeapArray.h"

template <class T, HeapReference& Heap>
class HeapArrayList
{
public:
    HeapArrayList() : m_count(0), m_minCapacity(0) {}

    __forceinline T& operator[](int i) { return m_entries[i]; }
    __forceinline const T& operator[](int i) const { return m_entries[i]; }
    int GetCount() const { return m_count; }
    __forceinline int GetMinCapacity() const { return m_minCapacity; }

    __forceinline void Reserve(int capacity, const int& numToKeep)
    {
        if (capacity > m_minCapacity)
            m_minCapacity = capacity;
        if (capacity > m_entries.GetSize())
            m_entries.Resize(m_minCapacity, numToKeep);
    }
    __forceinline void SetCount(int count)
    {
        Reserve(count, m_count);
        m_count = count;
    }
    // Room for this number of entries, not more. Those behind it are lost.
    __forceinline void SetCapacity(int capacity)
    {
        if (m_count > capacity)
            m_count = capacity;
        if (m_entries.GetSize() > capacity)
            m_entries.Resize(capacity, capacity);
        m_minCapacity = capacity;
    }

    // Gives the memory back.
    __forceinline void Free()
    {
        if (m_count > 0)
            m_count = 0;
        m_entries.Free();
        m_minCapacity = 0;
    }

private:
    int                m_count;                                        // +0x00
    int                m_minCapacity;                                  // +0x04
    HeapArray<T, Heap> m_entries;                                      // +0x08
};
