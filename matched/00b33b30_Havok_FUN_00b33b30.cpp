// FLAGS: /O2 /Gy /GS-
// FUNCTION: 00b33b30 ??_GFoo@@QAEPAXI@Z
extern "C" void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
    unsigned char pad00[0x34];
    int m_smallBlockMax;
    unsigned char pad38[0x60];
    void* m_freeHead;
    int m_freeCount;
    void deallocateChunk(void* p, int size, int classId);
    void growFreeList(int classId, int zero);
};

struct Foo {
    void* m_data;
    int m_size;
    int m_cap;
    Foo() {}
    ~Foo() {
        int cap = m_cap;
        if (cap >= 0) {
            hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
            mem->deallocateChunk(m_data, (cap & 0x3fffffff) * 20, 0x15);
        }
    }
    void* operator new(unsigned int);
    void operator delete(void* p) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        if (mem->m_freeCount >= mem->m_smallBlockMax) {
            mem->growFreeList(0xc, 0);
        }
        *(void**)p = mem->m_freeHead;
        mem->m_freeCount++;
        mem->m_freeHead = p;
    }
};

void* Foo_deleting_dtor(Foo* f, unsigned int flags) {
    f->~Foo();
    if (flags & 1) {
        delete f;
    }
    return f;
}
