// FUNCTION: 0x00612250
// FLAGS: /O2 /Gy /EHsc /GS /MT
// STATUS: PARTIAL

void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap_11e86d8;

struct HandleTarget {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void vf1c();
};

struct HandleSlot {
    HandleTarget* m_ptr;
    unsigned int m_gen;
};

extern HandleSlot g_slots[];

struct Lock {
    void Acquire();
    void Release();
};

struct Mgr {
    char pad0[0x130];
    Lock m_lock;
};

extern Mgr* g_mgr;

struct Sub8C {
    char pad0[0x80];
    void* m_80;
    int pad84;
    void* m_88;
};

struct Sub90 {
    char pad0[0x90];
    void* m_90;
    int pad94;
    void* m_98;
};

struct Base {
    virtual ~Base();
};

struct Collidable : public Base {
    char pad4[0x88];
    Sub8C* m_8c;
    Sub90* m_90;
    char pad94[0xc];
    unsigned int m_a0;

    virtual ~Collidable();
};

Collidable::~Collidable() {
    unsigned int h = m_a0;
    HandleSlot slot = g_slots[h & 0xffff];
    if (slot.m_gen == h && slot.m_ptr != 0) {
        g_mgr->m_lock.Acquire();
        slot.m_ptr->vf1c();
        m_a0 = 0;
        g_mgr->m_lock.Release();
    }
    if (m_8c) {
        if (m_8c->m_88) Mem_FreeOrRelease(m_8c->m_88, g_heap_11e86d8);
        if (m_8c->m_80) Mem_FreeOrRelease(m_8c->m_80, g_heap_11e86d8);
        Mem_FreeOrRelease(m_8c, g_heap_11e86d8);
    }
    if (m_90) {
        if (m_90->m_98) Mem_FreeOrRelease(m_90->m_98, g_heap_11e86d8);
        if (m_90->m_90) Mem_FreeOrRelease(m_90->m_90, g_heap_11e86d8);
        Mem_FreeOrRelease(m_90, g_heap_11e86d8);
    }
}
