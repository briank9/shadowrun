// STATUS: MATCH (224/224 bytes)
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the filter with a list of bodies and stops listening to them.
// NAME: hkDisableEntityCollisionFilter_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_195b754;
struct hkMemAlloc {
    void FreeBlock(void* p, int bytes, int tag);
};
struct hkEntityListener {
    virtual ~hkEntityListener() {}
};
struct hkEntity {
    char pad[0x1e0];
    hkEntityListener** m_listeners;
    unsigned short m_numListeners;
    void RemoveListener(hkEntityListener* l);
};
struct hkBaseObject {
    virtual ~hkBaseObject() {}
    int m_memSizeAndRef;
};
struct hkFilterA { virtual ~hkFilterA() {} };
struct hkFilterB { virtual ~hkFilterB() {} };
struct hkFilterC { virtual ~hkFilterC() {} };
struct hkFilterD { virtual ~hkFilterD() {} char pad[0x18]; };
struct hkDisableEntityCollisionFilter : hkBaseObject, hkFilterA, hkFilterB, hkFilterC, hkFilterD, hkEntityListener {
    hkEntity** m_entities;       // +0x34
    int m_numEntities;           // +0x38
    int m_capAndFlags;           // +0x3c
    ~hkDisableEntityCollisionFilter();
};
// FUNCTION: 00b57ed0
hkDisableEntityCollisionFilter::~hkDisableEntityCollisionFilter() {
    for (int i = 0; i < m_numEntities; ++i) {
        hkEntity* e = m_entities[i];
        int n = e->m_numListeners;
        for (int j = 0; j < n; ++j) {
            if (e->m_listeners[j] == static_cast<hkEntityListener*>(this)) {
                if (j >= 0) e->RemoveListener(static_cast<hkEntityListener*>(this));
                break;
            }
        }
    }
    if ((m_capAndFlags & 0x80000000) == 0) {
        int cap = m_capAndFlags & 0x3fffffff;
        hkMemAlloc* a = (hkMemAlloc*)TlsGetValue(g_tls_195b754);
        a->FreeBlock(m_entities, cap * 4, 0x15);
    }
}
