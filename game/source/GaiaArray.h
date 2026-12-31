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
    // By reference, so that the pointer is only read when the entry is.
    __forceinline T* const& GetData() const { return m_data; }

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
    // Does not keep anything.
    __forceinline void SetSize(int size)
    {
        if (size == m_size)
            return;
        if (size > 0)
        {
            if (m_data)
                delete[] m_data;
            m_size = size;
            m_data = new (g_gaiaHeap) T[size];
        }
        else
        {
            delete[] m_data;
            m_data = 0;
        }
    }
    // ORIGINAL BUG: SetSize leaves the old size when the new one is 0, so the loop here writes through a null pointer.
    __forceinline void Assign(const T* data, int size)
    {
        SetSize(size);
        for (int i = 0; i < m_size; ++i)
            m_data[i] = data[i];
    }
    __forceinline void CopyFrom(const GaiaArray* other)
    {
        int size = other->m_size;
        if (size > 0)
        {
            Assign(other->m_data, size);
        }
        else if (m_data)
        {
            delete[] m_data;
            m_size = 0;
            m_data = 0;
        }
    }
    __forceinline GaiaArray& operator=(const GaiaArray& other)
    {
        if (this != &other)
            CopyFrom(&other);
        return *this;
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
