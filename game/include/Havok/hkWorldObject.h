// The physics objects: bodies, and phantoms, which only notice what touches them.
#pragma once

#include "Havok/hkArray.h"
#include "Havok/hkCollidable.h"

struct hkPropertyValue
{
    // INLINE: 0060b760 ??0hkPropertyValue@@QAE@XZ
    hkPropertyValue() {}
    // INLINE: 006125d0 ??0hkPropertyValue@@QAE@H@Z
    hkPropertyValue(int value) { SetInt(value); }
    // INLINE: 006125e0 ??0hkPropertyValue@@QAE@PAX@Z
    hkPropertyValue(void* pointer) { SetPointer(pointer); }
    // INLINE: 0060b770 ?GetPointer@hkPropertyValue@@QBEPAXXZ
    void* GetPointer() const { return (void*)(unsigned)m_data; }

    int GetInt() const { return (int)m_data; }
    // INLINE: 006125b0 ?SetInt@hkPropertyValue@@QAEXH@Z
    void SetInt(int value) { m_data = value; }
    // INLINE: 006125c0 ?SetPointer@hkPropertyValue@@QAEXPAX@Z
    void SetPointer(void* pointer) { m_data = (unsigned)pointer; }

    unsigned __int64 m_data;                                           // +0x00
};

// A value that the game attaches to a physics object.
struct hkProperty
{
    unsigned        m_key;                                             // +0x00
    unsigned        m_unknown04;                                       // +0x04
    hkPropertyValue m_value;                                           // +0x08
};

class hkWorldObject : public hkReferencedObject
{
public:
    void RemoveReference();                                            // 0x00ac1820  does the same as the one of the base class
    const hkCollidable& GetCollidable() const { return m_collidable; }
    // INLINE: 00612600 ?GetCollidable@hkWorldObject@@QAEAAUhkCollidable@@XZ
    hkCollidable& GetCollidable() { return m_collidable; }
    // Does nothing when the object has a value with this key.
    void AddProperty(unsigned key, hkPropertyValue value);             // 0x00ac1870
    hkPropertyValue RemoveProperty(unsigned key);                      // 0x00ac18d0
    // INLINE: 0060c720 ?GetProperty@hkWorldObject@@QBE?AUhkPropertyValue@@I@Z
    hkPropertyValue GetProperty(unsigned key) const
    {
        for (int i = 0; i < m_properties.GetSize(); ++i)
            if (m_properties[i].m_key == key)
                return m_properties[i].m_value;
        hkPropertyValue none;
        none.m_data = 0;
        return none;
    }
    // INLINE: 0060c780 ?HasProperty@hkWorldObject@@QBE?AVhkBool@@I@Z
    hkBool HasProperty(unsigned key) const
    {
        for (int i = 0; i < m_properties.GetSize(); ++i)
            if (m_properties[i].m_key == key)
                return true;
        return false;
    }

private:
    void*               m_world;                                       // +0x08
    void*               m_userData;                                    // +0x0c
    hkCollidable        m_collidable;                                  // +0x10
    char                m_unknown30[0x1c];                             // +0x30
    hkArray<hkProperty> m_properties;                                  // +0x4c
};

class hkMotion : public hkReferencedObject
{
public:
    // INLINE: 0060b780 ?GetLinearVelocity@hkMotion@@QBEABVhkVector4@@XZ
    const hkVector4& GetLinearVelocity() const { return m_linearVelocity; }
    // INLINE: 00612610 ?GetAngularVelocity@hkMotion@@QBEABVhkVector4@@XZ
    const hkVector4& GetAngularVelocity() const { return m_angularVelocity; }
    // Where the body is at a time between the last two steps.
    void ApproximateTransformAt(float time, hkTransform& out);         // 0x00aa3940

private:
    char      m_unknown08[0xd8];                                       // +0x08
    hkVector4 m_linearVelocity;                                        // +0xe0
    hkVector4 m_angularVelocity;                                       // +0xf0
};

class hkEntity : public hkWorldObject
{
public:
    // The memory functions of all bodies.
    // INLINE: 00612830 ??2hkEntity@@SAPAXI@Z
    static void* operator new(unsigned int size)
    {
        hkReferencedObject* object = (hkReferencedObject*)hkThreadMemory::GetInstance().AllocateChunk(size, kMemoryClass);
        object->SetMemorySize(size);
        return object;
    }
    // INLINE: 00612860 ??3hkEntity@@SAXPAX@Z
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->GetMemorySize(), kMemoryClass);
    }

    // INLINE: 0060b7b0 ?GetLinearVelocity@hkEntity@@QBEABVhkVector4@@XZ
    const hkVector4& GetLinearVelocity() const { return m_motion.GetLinearVelocity(); }
    // INLINE: 00612620 ?GetAngularVelocity@hkEntity@@QBEABVhkVector4@@XZ
    const hkVector4& GetAngularVelocity() const { return m_motion.GetAngularVelocity(); }
    hkMotion& GetMotion() { return m_motion; }

private:
    enum { kMemoryClass = 0x2b };

    char     m_unknown58[0x48];                                        // +0x58
    hkMotion m_motion;                                                 // +0xa0
    char     m_unknown1A0[0x60];                                       // +0x1a0  room for bigger kinds of motion
};

// INSTANTIATE: template class hkArray<hkProperty>;
