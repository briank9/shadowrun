// FUNCTION: 0x00ad2570
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct hkEntity {
    void removeReference();
};

struct hkWorld {
    void removeEntityBatch(hkEntity* const* entities, int numEntities);
    void removeListener(void* l);
    void* m_pad;
};

struct hkListener {
    virtual void v0();
    virtual void v1(void* p);
};

struct hkBroadPhaseBorder {
    void* m_vptr0;
    void* m_vptr4;
    hkListener m_listener;
    hkWorld* m_world;
    hkEntity* m_entities[6];

    void vf03();
};

extern void hk_aa8320(hkEntity** p, int n);
extern void hk_ac3f40(hkEntity* e, void* worldPtr);

void hkBroadPhaseBorder::vf03() {
    if (m_world != 0) {
        hk_aa8320(m_entities, 6);
        for (int i = 0; i < 6; ++i) {
            hk_ac3f40(m_entities[i], &m_world);
            m_entities[i]->removeReference();
            m_entities[i] = 0;
        }
        m_listener.v1(m_world);
        m_world = 0;
    }
}
