// The base of all Havok objects that count their users.
#pragma once

#include "Havok/hkMemory.h"

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}
};

class hkReferencedObject : public hkBaseObject
{
public:
    hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject() {}
    virtual void Vf01();                                               // 0x00617760

    // INLINE: 0060abb0 ??2hkReferencedObject@@SAPAXI@Z
    static void* operator new(unsigned int size)
    {
        hkReferencedObject* object = (hkReferencedObject*)hkThreadMemory::GetInstance().AllocateChunk(size, kMemoryClass);
        object->m_memorySize = (unsigned short)size;
        return object;
    }
    // INLINE: 0060a270 ??3hkReferencedObject@@SAXPAX@Z
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->m_memorySize, kMemoryClass);
    }

    // An object without a size does not come from operator new: its users are not counted.
    // INLINE: 00609980 ?AddReference@hkReferencedObject@@QAEXXZ
    void AddReference()
    {
        if (m_memorySize != 0)
            ++m_referenceCount;
    }
    void RemoveReference()
    {
        if (m_memorySize != 0)
        {
            --m_referenceCount;
            if (m_referenceCount == 0)
                delete this;
        }
    }

    void SetMemorySize(unsigned int size) { m_memorySize = (unsigned short)size; }
    unsigned short GetMemorySize() const { return m_memorySize; }

private:
    enum { kMemoryClass = 0x16 };

    unsigned short m_memorySize;                                       // +0x04
    short          m_referenceCount;                                   // +0x06
};

// A class with one global object.
template <class T>
class hkSingleton : public hkReferencedObject
{
public:
    static T& GetInstance() { return *s_instance; }
    static void ReplaceInstance(T* object)
    {
        if (s_instance)
            s_instance->RemoveReference();
        s_instance = object;
    }

private:
    static T* s_instance;
};
