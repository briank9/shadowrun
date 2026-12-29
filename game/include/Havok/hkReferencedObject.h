// The base of all Havok objects that count their users.
#pragma once

#include "Havok/hkMemory.h"
#include "Havok/hkTypeInfo.h"

class hkStatisticsCollector;

class hkBaseObject
{
public:
    // INLINE: 00617740 ??0hkBaseObject@@QAE@XZ
    hkBaseObject() {}
    virtual ~hkBaseObject() {}
};

// INLINE: 00617b60 ??_GhkReferencedObject@@UAEPAXI@Z
class hkReferencedObject : public hkBaseObject
{
public:
    // INLINE: 00617750 ??0hkReferencedObject@@QAE@XZ
    hkReferencedObject() : m_referenceCount(1) {}
    hkReferencedObject(hkFinishLoadedObjectFlag) : m_referenceCount(1) {}
    virtual ~hkReferencedObject() {}
    // INLINE: 00617760 ?CalcStatistics@hkReferencedObject@@UBEXPAVhkStatisticsCollector@@@Z
    virtual void CalcStatistics(hkStatisticsCollector*) const {}

    // Every group of classes has memory functions of its own; the number at the end is for Havok's statistics.
    // INLINE: 00617b40 ??3hkReferencedObject@@SAXPAX@Z
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->m_memorySize, kMemoryClass);
    }

    // An object without a size does not come from operator new: its users are not counted.
    int GetReferenceCount() const { return m_referenceCount; }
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

    void RemoveReferenceByCall();                                      // 0x00ac1820  the same, where the exe calls it

    void SetMemorySize(unsigned int size) { m_memorySize = (unsigned short)size; }
    unsigned short GetMemorySize() const { return m_memorySize; }

private:
    enum { kMemoryClass = 0x13 };

    unsigned short m_memorySize;                                       // +0x04
    short          m_referenceCount;                                   // +0x06
};

// A class with one global object.
template <class T>
class hkSingleton : public hkReferencedObject
{
public:
    static void* operator new(unsigned int size)
    {
        hkReferencedObject* object = (hkReferencedObject*)hkThreadMemory::GetInstance().AllocateChunk(size, kMemoryClass);
        object->SetMemorySize(size);
        return object;
    }
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->GetMemorySize(), kMemoryClass);
    }

    static T& GetInstance() { return *s_instance; }
    static void ReplaceInstance(T* object)
    {
        if (s_instance)
            s_instance->RemoveReference();
        s_instance = object;
    }

private:
    enum { kMemoryClass = 0x16 };

    static T* s_instance;
};
