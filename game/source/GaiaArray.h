// The same as Array, with its memory from the heap of the AI.
#pragma once

#include "GaiaHeap.h"
#include "GameMemory.h"

template <class T>
class GaiaArray
{
public:
    GaiaArray() : m_data(0), m_size(0) {}
    ~GaiaArray()
    {
        if (m_data)
            delete[] m_data;
    }

    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline int GetSize() const { return m_size; }

    // Keeps the entries that fit.
    __forceinline void Resize(int size)
    {
        if (size == m_size)
            return;
        if (size > 0)
        {
            T* data = new (g_gaiaHeap) T[size];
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
    void Clear()
    {
        if (m_size)
        {
            delete[] m_data;
            m_data = 0;
            m_size = 0;
        }
    }

private:
    T*  m_data;                                                        // +0x00
    int m_size;                                                        // +0x04
};
