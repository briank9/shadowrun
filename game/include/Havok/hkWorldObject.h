// The physics objects: bodies, and phantoms, which only notice what touches them.
#pragma once

#include "Havok/hkArray.h"
#include "Havok/hkCollidable.h"

struct hkPropertyValue
{
    // INLINE: 0060b760 ??0hkPropertyValue@@QAE@XZ
    hkPropertyValue() {}
    // INLINE: 0060b770 ?GetPointer@hkPropertyValue@@QBEPAXXZ
    void* GetPointer() const { return (void*)(unsigned)m_data; }

    int GetInt() const { return (int)m_data; }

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
    const hkCollidable& GetCollidable() const { return m_collidable; }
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
    // Where the body is at a time between the last two steps.
    void ApproximateTransformAt(float time, hkTransform& out);         // 0x00aa3940

private:
    char      m_unknown08[0xd8];                                       // +0x08
    hkVector4 m_linearVelocity;                                        // +0xe0
};

class hkEntity : public hkWorldObject
{
public:
    // INLINE: 0060b7b0 ?GetLinearVelocity@hkEntity@@QBEABVhkVector4@@XZ
    const hkVector4& GetLinearVelocity() const { return m_motion.GetLinearVelocity(); }
    hkMotion& GetMotion() { return m_motion; }

private:
    char     m_unknown58[0x48];                                        // +0x58
    hkMotion m_motion;                                                 // +0xa0
};

class hkRigidBody : public hkEntity
{
};

// Nothing for a phantom.
inline hkRigidBody* hkGetRigidBody(const hkCollidable* collidable)
{
    if (collidable->GetType() == hkCollidable::kTypeEntity)
        return (hkRigidBody*)collidable->GetOwner();
    return 0;
}

// INSTANTIATE: template class hkArray<hkProperty>;
