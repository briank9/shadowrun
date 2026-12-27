// Havok's growing array, and one with room for the first entries inside the object.
#pragma once

#include "Havok/hkMemory.h"

template <class T>
class hkArray
{
public:
    // Works on memory of somebody else, which is not freed.
    // INLINE: 0060b220 ??0?$hkArray@UhkWorldRayCastOutput@@@@QAE@PAUhkWorldRayCastOutput@@HH@Z
    hkArray(T* data, int size, int capacity) : m_data(data), m_size(size), m_capacityAndFlags(capacity | kDontFree) {}
    // INLINE: 0060d350 ??1?$hkArray@UhkWorldRayCastOutput@@@@QAE@XZ
    ~hkArray() { FreeMemory(); }

    // INLINE: 0060b240 ??A?$hkArray@UhkWorldRayCastOutput@@@@QAEAAUhkWorldRayCastOutput@@H@Z
    T& operator[](int i) { return m_data[i]; }
    // INLINE: 0060b850 ??A?$hkArray@UhkProperty@@@@QBEABUhkProperty@@H@Z
    const T& operator[](int i) const { return m_data[i]; }
    // INLINE: 0060b860 ?GetSize@?$hkArray@UhkProperty@@@@QBEHXZ
    // INLINE: 0060da40 ?GetSize@?$hkArray@UhkWorldRayCastOutput@@@@QBEHXZ
    int GetSize() const { return m_size; }
    // INLINE: 0060b280 ?GetCapacity@?$hkArray@UhkWorldRayCastOutput@@@@QBEHXZ
    int GetCapacity() const { return m_capacityAndFlags & kCapacityMask; }
    // INLINE: 0060b840 ?Clear@?$hkArray@UhkWorldRayCastOutput@@@@QAEXXZ
    void Clear() { m_size = 0; }

private:
    enum { kMemoryClass = 0x15, kCapacityMask = 0x3fffffff, kDontFree = 0x80000000 };

    // INLINE: 0060d240 ?FreeMemory@?$hkArray@UhkWorldRayCastOutput@@@@AAEXXZ
    void FreeMemory()
    {
        if ((m_capacityAndFlags & kDontFree) == 0)
        {
            int capacity = GetCapacity();
            hkThreadMemory& memory = hkThreadMemory::GetInstance();
            memory.FreeChunk(m_data, capacity * sizeof(T), kMemoryClass);
        }
    }

    T*  m_data;                                                        // +0x00
    int m_size;                                                        // +0x04
    int m_capacityAndFlags;                                            // +0x08
};

template <class T, int N>
class hkInplaceArray : public hkArray<T>
{
public:
    // INLINE: 0060d390 ??0?$hkInplaceArray@UhkWorldRayCastOutput@@$07@@QAE@H@Z
    __forceinline hkInplaceArray(int size = 0) : hkArray<T>(m_storage, size, N) {}
    // INLINE: 0060d600 ??1?$hkInplaceArray@UhkWorldRayCastOutput@@$07@@QAE@XZ
    ~hkInplaceArray() {}

private:
    T m_storage[N];                                                    // +0x0c, or +0x10 when T needs it
};
