// FUNCTION: 00ae3ca0
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the lists that tell which triangles form convex pieces of a mesh.
// NAME: hkConvexPieceStreamData_dtor

extern char g_00f2011c[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsThreadMemory; // 0x195b754

struct hkMemory {
    void deallocateChunk(void* p, int size, int memType);
};

static __forceinline hkMemory& getMem() {
    return *(hkMemory*)TlsGetValue(g_tlsThreadMemory);
}

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline void clearAndDeallocate() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int n = m_capacityAndFlags & 0x3fffffff;
            getMem().deallocateChunk(m_data, n * (int)sizeof(T), 0x15);
        }
    }
};

struct Foo {
    void** vftable;
    int pad4;
    hkArray<void*> a;
    hkArray<void*> b;
    hkArray<void*> c;
    ~Foo();
};

Foo::~Foo() {
    c.clearAndDeallocate();
    b.clearAndDeallocate();
    a.clearAndDeallocate();
    vftable = (void**)g_00f2011c;
}
