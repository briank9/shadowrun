// An array of the game that knows its size.
#pragma once

#include "GameMemory.h"

template <class T>
class Array
{
public:
    // Which of the two copies belongs to which type cannot be seen.
    // INLINE: 0060b200 ??0?$Array@VClosestHitGroupCollector@Havok@@@@QAE@XZ
    // INLINE: 0060b210 ??0?$Array@URay@Havok@@@@QAE@XZ
    Array() : m_data(0), m_size(0) {}
    // INLINE: 00585140 ??1?$Array@URay@Havok@@@@QAE@XZ
    // INLINE: 00585160 ??1?$Array@VClosestHitGroupCollector@Havok@@@@QAE@XZ
    ~Array()
    {
        if (m_data)
            delete[] m_data;
    }

    // INLINE: 005851b0 ??A?$Array@URay@Havok@@@@QAEAAURay@Havok@@H@Z
    // INLINE: 0060b1f0 ??A?$Array@VClosestHitGroupCollector@Havok@@@@QAEAAVClosestHitGroupCollector@Havok@@H@Z
    T& operator[](int i) { return m_data[i]; }
    const T& operator[](int i) const { return m_data[i]; }
    T* GetData() { return m_data; }

    // Keeps the entries that fit.
    // INLINE: 0060d4b0 ?Resize@?$Array@URay@Havok@@@@QAEXH@Z
    // INLINE: 0060dc70 ?Resize@?$Array@VClosestHitGroupCollector@Havok@@@@QAEXH@Z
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

private:
    T*  m_data;                                                        // +0x00
    int m_size;                                                        // +0x04
};
