// The physics objects: bodies, and phantoms, which only notice what touches them.
#pragma once

#include "Havok/hkArray.h"
#include "Havok/hkCollidable.h"

class hkCollisionListener;
class hkEntityActivationListener;
class hkWorld;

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
    // INLINE: 0061c810 ?GetWorld@hkWorldObject@@QBEPAVhkWorld@@XZ
    hkWorld* GetWorld() const { return m_world; }                      // 0 while the object is not in a world
    void AddReference();                                               // 0x00ac1810  the same
    void RemoveReference();                                            // 0x00ac1820  does the same as the one of the base class
    // INLINE: 0061c870 ?GetCollidable@hkWorldObject@@QBEABUhkCollidable@@XZ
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
    hkWorld*            m_world;                                       // +0x08
    void*               m_userData;                                    // +0x0c
    hkCollidable        m_collidable;                                  // +0x10
    char                m_unknown30[0x1c];                             // +0x30
    hkArray<hkProperty> m_properties;                                  // +0x4c
};

// How a body reacts to contacts.
class hkMaterial
{
public:
    // INLINE: 0061c820 ?GetFriction@hkMaterial@@QBEMXZ
    float GetFriction() const { return m_friction; }
    // INLINE: 0061c840 ?SetFriction@hkMaterial@@QAEXM@Z
    void SetFriction(float friction) { m_friction = friction; }
    // INLINE: 0061c830 ?GetRestitution@hkMaterial@@QBEMXZ
    float GetRestitution() const { return m_restitution; }
    // INLINE: 0061c850 ?SetRestitution@hkMaterial@@QAEXM@Z
    void SetRestitution(float restitution) { m_restitution = restitution; }

private:
    int   m_unknown00;                                                 // +0x00
    float m_friction;                                                  // +0x04
    float m_restitution;                                               // +0x08  how much it bounces
};

class hkMotion : public hkReferencedObject
{
public:
    // INLINE: 0060b780 ?GetLinearVelocity@hkMotion@@QBEABVhkVector4@@XZ
    const hkVector4& GetLinearVelocity() const { return m_linearVelocity; }
    // INLINE: 00612610 ?GetAngularVelocity@hkMotion@@QBEABVhkVector4@@XZ
    const hkVector4& GetAngularVelocity() const { return m_angularVelocity; }
    // Seen from the body.
    const hkVector4& GetCenterOfMassLocal() const { return m_centerOfMassLocal; }
    signed char GetType() const { return m_type; }
    // INLINE: 0061c8a0 ?GetTransform@hkMotion@@QBEABVhkTransform@@XZ
    const hkTransform& GetTransform() const { return m_transform; }
    float GetMass() const;                                             // 0x00aa3900  0 for one that cannot be moved
    // How fast the place moves with the body.
    // The copy in the exe (0x008c9480) comes from a file of Havok, where the sum has another order.
    void GetPointVelocity(const hkVector4& point, hkVector4& velocity) const
    {
        hkVector4 arm;
        arm.x = point.x - m_centerOfMass.x;
        arm.y = point.y - m_centerOfMass.y;
        arm.z = point.z - m_centerOfMass.z;
        float x = m_angularVelocity.y * arm.z - m_angularVelocity.z * arm.y;
        float y = m_angularVelocity.z * arm.x - m_angularVelocity.x * arm.z;
        float z = m_angularVelocity.x * arm.y - m_angularVelocity.y * arm.x;
        velocity.x = x;
        velocity.y = y;
        velocity.z = z;
        velocity.w = 0.0f;
        for (int i = 0; i < 4; ++i)
            velocity(i) = m_linearVelocity(i) + velocity(i);
    }
    // Where the body is at a time between the last two steps.
    void ApproximateTransformAt(float time, hkTransform& out);         // 0x00aa3940

    // The addresses are those of a keyframed motion. "()" stands for arguments that are not filled in.
    virtual void SetMass();                                            // 0x00ab8b00
    virtual void SetInverseMass();                                     // 0x00ab8b10
    virtual void GetInertiaLocal();                                    // 0x00ab8ca0
    virtual void GetInertiaWorld();                                    // 0x00ab8ce0
    virtual void SetInertiaLocal();                                    // 0x00ab8b20
    virtual void SetInverseInertiaLocal();                             // 0x00ab8b30
    virtual void GetInverseInertiaLocal(hkMatrix3& inverse) const;     // 0x00ab8d20
    virtual void GetInverseInertiaWorld();                             // 0x00ab8d60
    virtual void SetCenterOfMassInLocal();                             // 0x00aa3850
    virtual void SetPosition();                                        // 0x00aa3870
    virtual void SetRotation();                                        // 0x00aa3890
    virtual void SetPositionAndRotation();                             // 0x00aa38b0
    virtual void SetTransform();                                       // 0x00aa38d0
    virtual void SetLinearVelocity(const hkVector4& velocity);         // 0x00aa3960
    virtual void SetAngularVelocity(const hkVector4& velocity);        // 0x00aa3990
    // Such a motion does not react to these three.
    virtual void ApplyLinearImpulse(const hkVector4& impulse);         // 0x00ab8b40
    virtual void ApplyPointImpulse(const hkVector4& impulse, const hkVector4& point);   // 0x00ab8b50
    virtual void ApplyAngularImpulse(const hkVector4& impulse);        // 0x00ab8b60

private:
    signed char m_type;                                                // +0x08  see hkRigidBodyCinfo::MotionType
    hkTransform m_transform;                                           // +0x10
    char      m_unknown50[0x10];                                       // +0x50
    hkVector4 m_centerOfMass;                                          // +0x60  in the world
    char      m_unknown70[0x20];                                       // +0x70
    hkVector4 m_centerOfMassLocal;                                     // +0x90
    char      m_unknownA0[0x40];                                       // +0xa0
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
    // INLINE: 0061c940 ?GetTransform@hkEntity@@QBEABVhkTransform@@XZ
    const hkTransform& GetTransform() const { return m_motion.GetTransform(); }
    // INLINE: 0061c8b0 ?GetMaterial@hkEntity@@QAEAAVhkMaterial@@XZ
    hkMaterial& GetMaterial() { return m_material; }
    // INLINE: 0061c900 ?GetInverseInertiaLocal@hkEntity@@QBEXAAVhkMatrix3@@@Z
    void GetInverseInertiaLocal(hkMatrix3& inverse) const { m_motion.GetInverseInertiaLocal(inverse); }
    const hkVector4& GetCenterOfMassLocal() const { return m_motion.GetCenterOfMassLocal(); }
    float GetMass() const { return m_motion.GetMass(); }
    // Wakes the body up.
    void Activate();                                                   // 0x00ac27d0
    // Everybody who wants to know about the contacts of the body, and about its falling asleep and waking up.
    void AddCollisionListener(hkCollisionListener* listener);          // 0x00ac2760
    void RemoveCollisionListener(hkCollisionListener* listener);       // 0x00ac2310
    void AddActivationListener(hkEntityActivationListener* listener);  // 0x00ac26f0
    void RemoveActivationListener(hkEntityActivationListener* listener);   // 0x00ac22b0
    // How many steps lie between two reports about the contacts that are there.
    // INLINE: 00614ec0 ?SetProcessContactDelay@hkEntity@@QAEXG@Z
    void SetProcessContactDelay(unsigned short steps) { m_processContactDelay = steps; }

private:
    enum { kMemoryClass = 0x2b };

    hkMaterial     m_material;                                         // +0x58
    char           m_unknown64[6];                                     // +0x64
    unsigned short m_processContactDelay;                              // +0x6a
    char           m_unknown6C[0x34];                                  // +0x6c
    hkMotion m_motion;                                                 // +0xa0
    char     m_unknown1A0[0x60];                                       // +0x1a0  room for bigger kinds of motion
};

// INLINE: 0060b850 ??A?$hkArray@UhkProperty@@@@QBEABUhkProperty@@H@Z
// INLINE: 0060b860 ?GetSize@?$hkArray@UhkProperty@@@@QBEHXZ
// INSTANTIATE: template class hkArray<hkProperty>;
