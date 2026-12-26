// STATUS: MATCH
// FUNCTION: 00ac2570
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports a body with its motion, listeners and further parts to the memory statistics.
// NAME: hkEntity_calcStatistics
struct hkVtableWriter {
    virtual void vf00();
    virtual void vf01(const char* name, int type, const void* obj);
    virtual void vf02(const char* name, int type, const void* ptr, int size, int cap);
    virtual void vf03(const char* name, int type, const void* ptr);
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
};

struct hkSmallArray {
    void* m_data;
    unsigned short m_size;
    unsigned short m_capacityAndFlags;
};

struct hkWorldObject {
    virtual void vf00();
    virtual void vf01(hkVtableWriter* w);
};

struct hkRigidBody : public hkWorldObject {
    char pad4[0x88];
    void* m_deactivator;
    char pad90[0x130];
    void* m_savedMotion;
    char pad1c4[0xc];
    hkSmallArray m_collisionListeners;
    hkSmallArray m_activationListeners;
    hkSmallArray m_entityListeners;

    virtual void vf01(hkVtableWriter* w);
};

void hkRigidBody::vf01(hkVtableWriter* w) {
    w->vf01("Entity", 2, this);
    hkWorldObject::vf01(w);
    w->vf03("SavedMotion", 4, m_savedMotion);
    w->vf03("Deactivator", 4, m_deactivator);
    if ((m_collisionListeners.m_capacityAndFlags & 0x8000) == 0) {
        w->vf02("CollisionListnr", 4, m_collisionListeners.m_data,
                m_collisionListeners.m_size * 4,
                (m_collisionListeners.m_capacityAndFlags & 0x3fff) * 4);
    }
    if ((m_activationListeners.m_capacityAndFlags & 0x8000) == 0) {
        w->vf02("ActLstnrPtrs", 4, m_activationListeners.m_data,
                m_activationListeners.m_size * 4,
                (m_activationListeners.m_capacityAndFlags & 0x3fff) * 4);
    }
    if ((m_entityListeners.m_capacityAndFlags & 0x8000) == 0) {
        w->vf02("ListenerPtrs.", 4, m_entityListeners.m_data,
                m_entityListeners.m_size * 4,
                (m_entityListeners.m_capacityAndFlags & 0x3fff) * 4);
    }
    w->vf06();
}
