// COMPILER: 1310
// FLAGS: /O2 /Gy

extern long g_poolId1;
extern long g_poolId2;
void* __cdecl AkMalloc(unsigned long size, long poolId);

struct HelperBase {
    virtual void V0();
    virtual int Init();
};

struct HelperA : public HelperBase {
    char pad[0xc];
    HelperA();
    void* operator new(unsigned int sz, long poolId) { return AkMalloc(sz, poolId); }
};

struct HelperB : public HelperBase {
    char pad[0xc];
    HelperB();
    void* operator new(unsigned int sz, long poolId) { return AkMalloc(sz, poolId); }
};

struct PoolBuckets {
    char pad[0x34];
    int Init(unsigned long a, unsigned long b, long poolId);
};

struct StateObj {
    char pad0[0xac];
    HelperBase* m_pHelper;
    PoolBuckets m_buckets;
    unsigned long m_flags;

    int BaseInit();
    int InitStateVtable();
};

// FUNCTION: 009ac2a0
int StateObj::InitStateVtable() {
    int res = BaseInit();
    if (res != 1) {
        return res;
    }
    res = m_buckets.Init(8, 0xffffffff, g_poolId1);
    if (res != 1) {
        return res;
    }
    if ((m_flags & 0x1c0) == 0x40) {
        m_pHelper = new (g_poolId2) HelperA();
    } else {
        m_pHelper = new (g_poolId2) HelperB();
    }
    if (!m_pHelper) {
        return 2;
    }
    return m_pHelper->Init();
}
