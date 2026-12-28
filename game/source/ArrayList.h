// An array that knows how many of its places are in use. The INLINE lines stand where it is used. All names are ours.
#pragma once

#include "Array.h"

template <class T>
class ArrayList
{
public:
    ArrayList() : m_count(0), m_minCapacity(0) {}

    T& operator[](int i) { return m_entries[i]; }
    const T& operator[](int i) const { return m_entries[i]; }
    int GetCount() const { return m_count; }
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
    // Returns the place of the entry.
    __forceinline int Add(const T& value)
    {
        int place = m_count;
        Reserve(place + 1, place);
        m_count = place + 1;
        m_entries[place] = value;
        return place;
    }

protected:
    int      m_count;                                                  // +0x00
    int      m_minCapacity;                                            // +0x04
    Array<T> m_entries;                                                // +0x08
};
