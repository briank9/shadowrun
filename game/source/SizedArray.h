// An array that keeps room for more entries. It differs from GrowingArray in its layout and in how it grows. The names are ours.
#pragma once

#include "Array.h"

namespace FasaAnim
{
template <class T>
struct SizedArray
{
    SizedArray() : m_size(0), m_minCapacity(0) {}

    T& operator[](int i) { return m_data[i]; }
    int GetSize() const { return m_size; }
    int GetMinCapacity() const { return m_minCapacity; }

    // Keeps not more than the given number of entries.
    __forceinline void Reserve(int capacity, const int& numToKeep)
    {
        if (capacity > m_minCapacity)
            m_minCapacity = capacity;
        if (capacity > m_data.GetSize())
            m_data.Resize(m_minCapacity, numToKeep);
    }
    __forceinline void SetSize(int size)
    {
        Reserve(size, m_size);
        m_size = size;
    }
    // The same, written out. The constructor of PoseTree needs both.
    __forceinline void Resize(int size)
    {
        if (size > m_minCapacity)
            m_minCapacity = size;
        if (size > m_data.GetSize())
            m_data.Resize(m_minCapacity, m_size);
        m_size = size;
    }
    __forceinline void Append(const T& value)
    {
        int last = m_size;
        SetSize(last + 1);
        m_data[last] = value;
    }
    // Makes room without a look at the size.
    __forceinline void Grow(const int& capacity)
    {
        if (capacity > m_data.GetSize())
        {
            m_data.Resize(capacity);
            m_minCapacity = capacity;
        }
    }

private:
    int      m_size;                                                   // +0x00
    int      m_minCapacity;                                            // +0x04
    Array<T> m_data;                                                   // +0x08
};
}
