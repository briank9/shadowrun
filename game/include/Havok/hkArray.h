// Havok's growing array, and one with room for the first entries inside the object.
#pragma once

#include "Havok/hkMemory.h"
#include "Havok/hkTypeInfo.h"

struct hkArrayUtil
{
    static void Grow(void* array, int entrySize);                      // 0x00a4dc60  doubles the room
    static void Reserve(void* array, int capacity, int entrySize);     // 0x00a4dbe0
};

template <class T>
class hkArray
{
public:
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(kDontFree) {}
    // For an array in an object that was loaded from a file.
    hkArray(hkFinishLoadedObjectFlag) {}
    explicit hkArray(int size)
    {
        m_data = (T*)hkThreadMemory::GetInstance().AllocateChunk(size * sizeof(T), kMemoryClass);
        m_size = size;
        m_capacityAndFlags = size;
    }
    // Works on memory of somebody else, which is not freed.
    hkArray(T* data, int size, int capacity) : m_data(data), m_size(size), m_capacityAndFlags(capacity | kDontFree) {}
    ~hkArray() { FreeMemory(); }

    T& operator[](int i) { return m_data[i]; }
    const T& operator[](int i) const { return m_data[i]; }
    int GetSize() const { return m_size; }
    int GetCapacity() const { return m_capacityAndFlags & kCapacityMask; }
    void Clear() { m_size = 0; }
    void PushBack(const T& entry)
    {
        if (m_size == GetCapacity())
            hkArrayUtil::Grow(this, sizeof(T));
        m_data[m_size++] = entry;
    }
    void PopBack(int count = 1) { m_size -= count; }
    T* GetData() { return m_data; }
    const T* GetData() const { return m_data; }
    void Reserve(int capacity)
    {
        if (GetCapacity() < capacity)
        {
            int twice = 2 * GetCapacity();
            int newCapacity = capacity < twice ? twice : capacity;
            hkArrayUtil::Reserve(this, newCapacity, sizeof(T));
        }
    }
    void SetSize(int size)
    {
        Reserve(size);
        m_size = size;
    }
    // New entries get the given value.
    __forceinline void SetSize(int size, const T& value)
    {
        int oldSize = m_size;
        if (size > oldSize)
        {
            Reserve(size);
            for (int i = oldSize; i < size; ++i)
                m_data[i] = value;
        }
        m_size = size;
    }
    // Only when there is enough room.
    void SetSizeUnchecked(int size) { m_size = size; }

    static void operator delete(void* block) { hkThreadMemory::GetInstance().FreeChunkOfList(block, kMemoryList); }

protected:
    // For memory that is not freed.
    void SetMemory(T* data, int capacity)
    {
        m_data = data;
        m_capacityAndFlags = capacity | kDontFree;
    }

private:
    enum { kMemoryList = 2 };                                          // for blocks of 9 to 16 bytes
    enum { kMemoryClass = 0x15, kCapacityMask = 0x3fffffff, kDontFree = 0x80000000 };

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
    __forceinline hkInplaceArray(int size = 0) : hkArray<T>(m_storage, size, N) {}
    ~hkInplaceArray() {}

private:
    T m_storage[N];                                                    // +0x0c, or +0x10 when T needs it
};
