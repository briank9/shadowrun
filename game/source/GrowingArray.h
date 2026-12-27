// An array that keeps room for more entries. The INLINE lines stand where the array is used. All names are ours.
#pragma once

#include "GameMemory.h"

template <class T>
class GrowingArray
{
public:
    GrowingArray() { m_data = 0; m_size = 0; m_minCapacity = 0; m_capacity = 0; }
    GrowingArray(const GrowingArray& other)
    {
        m_data = 0;
        m_size = 0;
        m_minCapacity = 0;
        m_capacity = 0;
        Assign(other);
    }
    ~GrowingArray() { Free(); }

    T& operator[](int i) { return m_data[i]; }
    int GetSize() const { return m_size; }
    void SetMinCapacity(int capacity)
    {
        if (capacity > m_minCapacity)
            m_minCapacity = capacity;
    }

    void Assign(const GrowingArray& other)
    {
        if (other.m_size > 0)
            Assign(other.m_data, other.m_size);
        else
            Shrink(0);
    }
    void Assign(const T* data, int size)
    {
        if (size > m_size)
            Grow(size);
        else if (size < m_size)
            Shrink(size);
        for (int i = 0; i < m_size; ++i)
            m_data[i] = data[i];
    }
    void Resize(int size)
    {
        if (size > m_size)
            Grow(size);
        else if (size < m_size)
            Shrink(size);
    }
    void Grow(int size)
    {
        Reserve(size);
        for (int i = m_size; i < size; ++i)
            new (&m_data[i]) T();
        m_size = size;
    }
    void Shrink(int size)
    {
        for (int i = size; i < m_size; ++i)
            m_data[i].~T();
        m_size = size;
    }
    void Reserve(int capacity)
    {
        if (capacity > m_capacity)
        {
            // Without the reference the code differs from the exe.
            int& newCapacity = capacity;
            newCapacity = capacity < m_minCapacity ? m_minCapacity : capacity;
            T* data = (T*)operator new(capacity * sizeof(T));
            for (int i = 0; i < m_size; ++i)
            {
                new (&data[i]) T(m_data[i]);
                m_data[i].~T();
            }
            Mem_FreeOrRelease(m_data, g_gameHeap);
            m_data = data;
            m_capacity = capacity;
        }
    }
    void Free()
    {
        if (m_data)
        {
            for (int i = 0; i < m_size; ++i)
                m_data[i].~T();
            Mem_FreeOrRelease(m_data, g_gameHeap);
            m_data = 0;
            m_size = 0;
            m_capacity = 0;
        }
    }

private:
    T*  m_data;                                                        // +0x00
    int m_size;                                                        // +0x04
    int m_capacity;                                                    // +0x08
    int m_minCapacity;                                                 // +0x0c
};
