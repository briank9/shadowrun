// FUNCTION: 00621900
// NAME: Havok::hk_00621900
// SIZE: 970
// COMPILER: RTM
// FLAGS: /O2 /Gy /EHsc

typedef unsigned int size_t;
inline void* operator new(size_t, void* p) { return p; }

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls_0195b754;

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int memoryType);
};

struct hkVector4 {
    float x, y, z, w;
};

struct hkCapsuleShape {
    void* vftable;
    unsigned short m_memSizeAndFlags;
    signed short m_referenceCount;
    char pad[0x38];
    hkCapsuleShape(const hkVector4* a, const hkVector4* b, float radius);
};

struct Obj {
    char pad0[0x1c];
    char* m_table;      // 0x1c
    char pad1[0x78];
    hkCapsuleShape* m_shape; // 0x98
    char pad2[0x0c];
    int m_idxA;         // 0xa8
    char pad3[0x08];
    int m_idxB;         // 0xb4
    void build(int param);
};

void Obj::build(int param) {
    (void)param;
    char** list = *(char***)(m_table + 8);
    char* a = list[m_idxA];
    char* src = *(char**)(a + 0x10);
    hkVector4 v0, v1;
    float* f = (float*)src;
    v0.x = f[8] * 1.5f; v0.y = f[9] * 1.5f; v0.z = f[10] * 1.5f; v0.w = f[11] * 1.5f;
    v1.x = f[12] * 1.5f; v1.y = f[13] * 1.5f; v1.z = f[14] * 1.5f; v1.w = f[15] * 1.5f;
    float r = f[4] * 8.0f;
    hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls_0195b754);
    hkCapsuleShape* cap = (hkCapsuleShape*)mem->allocateChunk(0x40, 0x25);
    cap->m_memSizeAndFlags = 0x40;
    m_shape = new (cap) hkCapsuleShape(&v0, &v1, r);
}
