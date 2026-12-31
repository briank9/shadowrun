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
    // The same with Array::ResizeByReference.
    __forceinline void SetCountByReference(int count)
    {
        ReserveByReference(count, m_count);
        m_count = count;
    }
    __forceinline void ReserveByReference(int capacity, const int& numToKeep)
    {
        if (capacity > m_minCapacity)
            m_minCapacity = capacity;
        if (capacity > m_entries.GetSize())
            m_entries.ResizeByReference(m_minCapacity, numToKeep);
    }
    // The same without the steps in between. cl then copies the entries in another order (Adept::ViewVolume).
    __forceinline void SetCountDirectly(int count)
    {
        if (count > m_minCapacity)
            m_minCapacity = count;
        if (count > m_entries.m_size)
            m_entries.Resize(m_minCapacity, m_count);
        m_count = count;
    }
    // Room for this number of entries, not more. Those behind it are lost.
    __forceinline void SetCapacity(int capacity)
    {
        if (m_count > capacity)
            m_count = capacity;
        if (m_entries.GetSize() > capacity)
            m_entries.Resize(capacity);
        m_minCapacity = capacity;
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
    // -1 when it is not there. A template, so that lists of entries without == can be instantiated.
    template <class U> __forceinline int IndexOf(const U& value) const
    {
        for (int i = 0; i < m_count; ++i)
        {
            if (m_entries[i] == value)
                return i;
        }
        return -1;
    }
    // The entries behind it move up.
    __forceinline void RemoveAt(int place)
    {
        for (; place < m_count - 1; ++place)
            m_entries[place] = m_entries[place + 1];
        --m_count;
    }

protected:
    int      m_count;                                                  // +0x00
    int      m_minCapacity;                                            // +0x04
    Array<T> m_entries;                                                // +0x08
};
