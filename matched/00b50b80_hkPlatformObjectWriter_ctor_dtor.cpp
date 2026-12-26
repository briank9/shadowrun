// FUNCTION: 0x00b50b80
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// STATUS: MATCH
// DOES: [Files] Constructor of the writer that can change objects to the layout of another platform.
// NAME: hkPlatformObjectWriter_ctor

typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void* allocateChunk(int numBytes, int cls);
    void* allocate(int numBytes);
    char pad_0[0x58];
    void** m_freeList; // +0x58
    int m_freeCount;   // +0x5c
};

struct Layout {
    unsigned char bytes[4];
};
extern Layout g_hostLayout;

struct LayoutObj {
    char pad_0[0xc];
    unsigned char bytes[4]; // +0xc
};

struct hkObjectCopier {
    char pad_0[0x4];
    unsigned short m_memSizeAndFlags; // +0x4
    char pad_6[0x12];
    LayoutObj* copy(void* ctx, void* dst, int flags);
};

struct Sub {
    char pad[0xc];
    Sub();
};

struct MapObj {
    Sub s1;        // +0x0
    Sub s2;        // +0xc
    int a;         // +0x18
    int b;         // +0x1c
    int c;         // +0x20

    static void* operator new(unsigned int sz) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        if (mem->m_freeList) {
            void* p = mem->m_freeList;
            mem->m_freeCount--;
            mem->m_freeList = *(void***)p;
            return p;
        }
        return mem->allocate(4);
    }
    MapObj() : a(0), b(0), c((int)0x80000000) {}
};

struct LayoutInit {
    char buf[4];
    LayoutInit(Layout* l);
};

struct hkReferencedObject {
    virtual void v0();
    unsigned short m_memSizeAndFlags; // +0x4
    short m_referenceCount;           // +0x6
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkPlatformObjectWriter : public hkReferencedObject {
    LayoutObj* m_layout;              // +0x8
    MapObj* m_map;                    // +0xc

    hkPlatformObjectWriter(void* dst);
};

hkPlatformObjectWriter::hkPlatformObjectWriter(void* dst) {
    hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
    hkObjectCopier* copier = (hkObjectCopier*)mem->allocateChunk(0x18, 0x13);
    copier->m_memSizeAndFlags = 0x18;
    LayoutInit li(&g_hostLayout);
    LayoutObj* lo = copier->copy(&li, dst, 0);
    m_layout = lo;
    m_map = (lo->bytes[0] != g_hostLayout.bytes[0] ||
             lo->bytes[1] != g_hostLayout.bytes[1] ||
             lo->bytes[2] != g_hostLayout.bytes[2] ||
             lo->bytes[3] != g_hostLayout.bytes[3]) ? new MapObj() : 0;
}
