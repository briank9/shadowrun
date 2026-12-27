// An array of the game that knows its size. The INLINE lines stand in the header of each entry type.
#pragma once

#include "GameMemory.h"

template <class T>
class Array
{
public:
    Array() : m_data(0), m_size(0) {}
    ~Array()
    {
        if (m_data)
            delete[] m_data;
    }

    T& operator[](int i) { return m_data[i]; }
    const T& operator[](int i) const { return m_data[i]; }
    T* GetData() { return m_data; }
    int GetSize() const { return m_size; }

    // Keeps the entries that fit.
    __forceinline void Resize(int size)
    {
        if (size == m_size)
            return;
        if (size > 0)
        {
            T* data = new (g_gameHeapReference) T[size];
            if (m_data)
            {
                int i = size < m_size ? size : m_size;
                while (i)
                {
                    --i;
                    data[i] = m_data[i];
                }
                delete[] m_data;
            }
            m_data = data;
        }
        else
        {
            delete[] m_data;
            m_data = 0;
        }
        m_size = size;
    }

    // Keeps not more than the given number of entries.
    __forceinline void Resize(int size, int numToKeep)
    {
        if (size != m_size)
        {
            if (size > 0)
            {
                T* data = new (g_gameHeapReference) T[size];
                if (m_data)
                {
                    int i = numToKeep < m_size ? numToKeep : m_size;
                    while (i)
                    {
                        --i;
                        data[i] = m_data[i];
                    }
                    delete[] m_data;
                }
                m_data = data;
            }
            else
            {
                delete[] m_data;
                m_data = 0;
            }
            m_size = size;
        }
    }

private:
    T*  m_data;                                                        // +0x00
    int m_size;                                                        // +0x04
};
