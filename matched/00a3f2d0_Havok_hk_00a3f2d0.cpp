// FUNCTION: 00a3f2d0
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Destroys the data of a skeleton mapper: frees its three lists.
// NAME: hkaSkeletonMapperData_dtor_00a3f2d0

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

struct E40 { char pad[0x40]; };
struct E70 { char pad[0x70]; };

struct Foo {
    char pad[8];
    hkArray<E40> a;
    hkArray<E70> b;
    hkArray<short> c;
    ~Foo();
};

Foo::~Foo() {
    c.clearAndDeallocate();
    b.clearAndDeallocate();
    a.clearAndDeallocate();
}
