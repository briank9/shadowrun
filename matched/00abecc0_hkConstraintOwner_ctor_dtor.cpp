// FUNCTION: 0x00abecc0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754

struct hkMemory {
    void deallocateChunk(void* p, int size, int memClass); // 0xa49ce0
};

struct hkConstraintOwner {
    virtual ~hkConstraintOwner() {}
    unsigned short m_memSize;
    unsigned short m_refCount;
    hkConstraintOwner() : m_refCount(1) {}
};

struct hkPhantom {
    void* vtbl;
    char m_pad[0x130 - 4];
    ~hkPhantom(); // 0xac4060
};

struct Entry8 {
    struct Target {
        virtual void v0(); virtual void v1(); virtual void v2();
        virtual void v3(); virtual void v4(); virtual void v5();
        virtual void notify(hkConstraintOwner* owner);
    }* m_target;
    int m_pad;
};

struct hkCachingShapePhantom : hkPhantom {
    Entry8* m_data;
    int m_size;
    unsigned int m_cap;
    ~hkCachingShapePhantom();
};

hkCachingShapePhantom::~hkCachingShapePhantom() {
    hkConstraintOwner owner;
    for (int i = m_size - 1; i >= 0; --i) {
        m_data[i].m_target->notify(&owner);
    }
    m_size = 0;
    if ((m_cap & 0x80000000) == 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
        mem->deallocateChunk(m_data, (m_cap & 0x3fffffff) * 8, 0x15);
    }
}
