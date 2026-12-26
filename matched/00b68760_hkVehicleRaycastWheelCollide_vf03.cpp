// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Creates the box phantom around a car that collects what the wheel rays can hit.
// NAME: hkVehicleRaycastWheelCollide_init
// FUNCTION: 00b68760
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754

struct hkMemory {
    void* allocateChunk(int size, int memClass); // 0xa49c70
};

struct __declspec(align(16)) V4 { float x, y, z, w; V4() {} V4(const V4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
struct __declspec(align(16)) Aabb {
    V4 a, b; Aabb() {} Aabb(const Aabb& o) : a(o.a), b(o.b) {}
};

struct L2;
struct hkAabbPhantom {
    static void* operator new(unsigned n) { hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot); hkAabbPhantom* p = (hkAabbPhantom*)mem->allocateChunk(n, 0x2f); p->m_memSize = (unsigned short)n; return p; }
    void* vtbl;
    unsigned short m_memSize;
    unsigned short m_refCount;
    char pad8[0xa0 - 8];
    hkAabbPhantom(const Aabb& aabb, int flags); // 0xac12d0
    void addListener(L2* l); // 0xac3fc0
};

struct Vehicle {
    char pad[0x18];
    int m_ptr;
};

struct L1 { virtual void l0(); int r; };
struct L2 { virtual void k0(); };
struct Rej : L1, L2 { int target; };
struct hkVehicleRaycastWheelCollide {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void calcAabb(Vehicle* v, Aabb* out); // 0x18
    int m_pad4;
    int m_pad8;
    int m_flags;             // 0x0c
    hkAabbPhantom* m_phantom;// 0x10
    Rej m_rej;               // 0x14
    void vf03(Vehicle* v);
};

void hkVehicleRaycastWheelCollide::vf03(Vehicle* v) {
    Aabb a;
    calcAabb(v, &a);
    Aabb copy(a);
    m_phantom = new hkAabbPhantom(copy, m_flags);
    m_rej.target = v->m_ptr + 0x10;
    m_phantom->addListener(&m_rej);
}
