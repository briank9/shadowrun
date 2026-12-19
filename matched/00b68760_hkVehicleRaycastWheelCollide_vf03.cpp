// FUNCTION: 0x00b68760
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754

struct hkMemory {
    void* allocateChunk(int size, int memClass); // 0xa49c70
};

struct __declspec(align(16)) Aabb {
    float v[8];
};

struct hkAabbPhantom {
    void* vtbl;
    unsigned short m_memSize;
    unsigned short m_refCount;
    hkAabbPhantom(const Aabb& aabb, int flags); // 0xac12d0
    void addListener(void* l); // 0xac3fc0
};

struct Vehicle {
    char pad[0x18];
    int m_ptr;
};

struct hkVehicleRaycastWheelCollide {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void calcAabb(Vehicle* v, Aabb* out); // 0x18
    int m_pad4;
    int m_pad8;
    int m_flags;             // 0x0c
    hkAabbPhantom* m_phantom;// 0x10
    int m_listenerBase;      // 0x14
    int m_pad18;
    int m_listener;          // 0x1c
    int m_target;            // 0x20
    void vf03(Vehicle* v);
};

void hkVehicleRaycastWheelCollide::vf03(Vehicle* v) {
    Aabb a;
    calcAabb(v, &a);
    Aabb copy;
    for (int i = 0; i < 8; ++i) copy.v[i] = a.v[i];
    hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
    hkAabbPhantom* p = (hkAabbPhantom*)mem->allocateChunk(0xa0, 0x2f);
    p->m_memSize = 0xa0;
    p->hkAabbPhantom::hkAabbPhantom(copy, m_flags);
    m_phantom = p;
    m_target = v->m_ptr + 0x10;
    if (&m_listenerBase != 0) {
        p->addListener(&m_listener);
    } else {
        p->addListener(0);
    }
}
