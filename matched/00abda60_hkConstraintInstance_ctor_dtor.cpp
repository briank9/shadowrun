// STATUS: PARTIAL (67.6%)
// FLAGS: /O2 /Oy /Gy
struct hkReferencedObject {
    virtual ~hkReferencedObject() {}
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;

    hkReferencedObject() : m_referenceCount(1) {}
    void addReference() const
    {
        if (m_memSizeAndFlags != 0) {
            const_cast<hkReferencedObject*>(this)->m_referenceCount++;
        }
    }
};

struct hkEntity {
    void __thiscall addReference();
};

struct hkConstraintInstance : public hkReferencedObject {
    void* m_owner;
    hkReferencedObject* m_data;
    void* m_listeners;
    hkEntity* m_entities[2];
    unsigned char m_priority;
    unsigned char m_wantRuntime;
    void* m_internal;
    const char* m_name;
    unsigned long m_userData;

    hkConstraintInstance(hkEntity* entityA, hkEntity* entityB, hkReferencedObject* data, unsigned char priority);
};

// FUNCTION: 00abda60
hkConstraintInstance::hkConstraintInstance(hkEntity* entityA, hkEntity* entityB, hkReferencedObject* data, unsigned char priority)
    : m_owner(0),
      m_data(data),
      m_priority(priority),
      m_wantRuntime(0),
      m_internal(0),
      m_name(0),
      m_userData(0)
{
    m_entities[0] = entityA;
    m_entities[1] = entityB;
    m_listeners = 0;
    m_entities[0]->addReference();
    if (m_entities[1]) {
        m_entities[1]->addReference();
    }
    m_data->addReference();
}
