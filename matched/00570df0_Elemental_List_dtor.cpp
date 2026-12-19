// FUNCTION: 0x00570df0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
struct HandleTarget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void release(); // 0x1c
};
struct HandleEntry {
    HandleTarget* obj;
    unsigned int handle;
};
extern HandleEntry g_handleTable[]; // 0x11e8cf0
extern void* g_heap; // 0x11e86d8
extern void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct BaseEntity {
    virtual ~BaseEntity(); // base dtor
    char pad[0xbc];
};

struct ElementalList : BaseEntity {
    unsigned int* m_handles; // 0xc0
    unsigned short m_count;  // 0xc4
    virtual ~ElementalList();
};

ElementalList::~ElementalList() {
    for (unsigned short i = 0; i < m_count; ++i) {
        unsigned int h = m_handles[i];
        HandleEntry& e = g_handleTable[h & 0xffff];
        if (e.handle == h && e.obj != 0) {
            e.obj->release();
        }
    }
    if (m_handles != 0) {
        Mem_FreeOrRelease(m_handles, g_heap);
    }
}
