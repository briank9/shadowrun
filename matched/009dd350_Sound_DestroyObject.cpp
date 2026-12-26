// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys an input device: its streams, its thread, its memory pool and itself.
// NAME: Wwise::Device_Destroy
// FUNCTION: 009dd350

extern long g_PoolId;
extern "C" int __cdecl AK_Free(long poolId, void* p);
extern "C" int __cdecl AK_DestroyPool(long poolId);

struct Base0 {
    virtual void v0();
};

struct SubBase {
    virtual void Destroy(int flag);
};

struct ItemArray {
    unsigned int m_uReserved;
    void* m_pItems;
    void* m_pEnd;

    __forceinline void Term() {
        if (m_pItems) {
            m_pEnd = m_pItems;
            AK_Free(g_PoolId, m_pItems);
            m_pItems = 0;
            m_pEnd = 0;
            m_uReserved = 0;
        }
    }
};

struct SoundObj : Base0, SubBase {
    char pad08[0x6c];
    long m_poolId;
    char pad78[0x18];
    ItemArray m_arr;

    void Fn1();
    void Fn2();
    void DestroyObject();
};

void SoundObj::DestroyObject() {
    m_arr.Term();
    Fn1();
    Fn2();
    if (m_poolId != -1) {
        AK_DestroyPool(m_poolId);
    }
    m_poolId = -1;
    ((SubBase*)this)->Destroy(1);
    AK_Free(g_PoolId, this);
}
