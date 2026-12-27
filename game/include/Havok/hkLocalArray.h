// Arrays on the stack of the thread memory. They have to go in reverse order.
#pragma once

#include "Havok/hkArray.h"

template <class T>
inline T* hkAllocateStack(int count) { return (T*)hkThreadMemory::GetInstance().AllocateStack(count * sizeof(T)); }

template <class T>
inline void hkDeallocateStack(T* block) { hkThreadMemory::GetInstance().FreeStack(block); }

// Just memory.
template <class T>
class hkLocalBuffer
{
public:
    // The second argument is not used.
    hkLocalBuffer(int size, int = 0) { m_data = hkAllocateStack<T>(size); }
    ~hkLocalBuffer() { hkDeallocateStack<T>(m_data); }

    T& operator[](int i) { return m_data[i]; }
    T* GetData() { return m_data; }

private:
    T*  m_data;                                                        // +0x00
    int m_unknown04;                                                   // +0x04  never set
};

template <class T>
class hkLocalArray : public hkArray<T>
{
public:
    __forceinline hkLocalArray(int capacity)
    {
        T* block = hkAllocateStack<T>(capacity);
        SetMemory(block, capacity);
        m_block = block;
    }
    __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_block); }

    // -1 when the entry is not there. Probably a function of hkArray; here it is not, because not all arrays have entries that can be compared.
    int IndexOf(const T& entry) const
    {
        for (int i = 0; i < GetSize(); ++i)
            if ((*this)[i] == entry)
                return i;
        return -1;
    }

private:
    T* m_block;                                                        // +0x0c
};
