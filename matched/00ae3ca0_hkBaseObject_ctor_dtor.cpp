// FUNCTION: 00ae3ca0
// STATUS: 97.3% (150/150 bytes; all instructions identical, reloc-only diffs)
// FLAGS: /O2 /Gy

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
    vftable = (void**)0x00f2011c;
}
