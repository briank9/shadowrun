// FUNCTION: 0x00a498b0
// STATUS: 4.7% (draft partial; hkThreadMemory ctor)
// FLAGS: /O2 /Gy

struct hkMemMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual bool isOk();
};

struct FreeList {
    void* m_head;
    int m_count;
};

struct hkThreadMemory {
    void* m_vt;           // 0x00
    char pad0[0x10];
    int m_ref;            // 0x14
    hkMemMgr* m_memory;   // 0x18
    int m_maxSize;        // 0x1c
    int m_stack;          // 0x20
    int m_stackSize;      // 0x24
    int m_limit;          // 0x28
    int m_pad;            // 0x2c
    char pad1[0x08];
    FreeList m_free[17];  // 0x38

    hkThreadMemory(hkMemMgr* mem, int maxSize);
};

extern void* g_tmVft;

hkThreadMemory::hkThreadMemory(hkMemMgr* mem, int maxSize) {
    m_vt = &g_tmVft;
    m_ref = 1;
    m_stack = 0;
    m_stackSize = 0;
    m_limit = -1;
    m_pad = 0;
    for (int i = 0; i <= 16; i++) {
        m_free[i].m_head = 0;
        m_free[i].m_count = 0;
    }
    if (mem->isOk()) {
        m_memory = mem;
        m_maxSize = maxSize;
    }
}
