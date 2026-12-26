// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Enters a bus into the table of buses and prepares its two lists for the lowering of other buses (up to 100 entries each).
// NAME: Wwise::Bus_AddToIndexAndInit
// FUNCTION: 009b5330

extern long g_PoolId;

struct AkList2 {
    void* m_pFirst;
    void* m_pLast;
    void* m_pFree;
    void* m_pFreeList;
    unsigned long m_ulMaxNumListItems;
    unsigned long m_ulNumListItems;
    unsigned long m_ulMinNumListItems;
    long m_MemPoolId;

    __forceinline void Init(unsigned long in_ulMin, unsigned long in_ulMax, long in_PoolId) {
        m_MemPoolId = in_PoolId;
        m_pFreeList = 0;
        m_ulNumListItems = 0;
        m_ulMinNumListItems = in_ulMin;
        m_pFree = 0;
        m_pFirst = 0;
        m_pLast = 0;
        m_ulMaxNumListItems = in_ulMax;
    }
};

struct BaseObj {
    int Init();
};

struct DerivedObj : BaseObj {
    char pad[0x78];
    AkList2 m_list1;
    AkList2 m_list2;

    int Init();
};

int DerivedObj::Init() {
    int res = BaseObj::Init();
    if (res == 1) {
        m_list1.Init(0, 100, g_PoolId);
        m_list2.Init(0, 100, g_PoolId);
        return 1;
    }
    return res;
}
