// STATUS: MATCH
// DOES: [Data] Sound engine: sets up the tables and pools of this manager under its lock and tears them down again if one step fails.
// FLAGS: /O2 /Gy
// COMPILER: 1310

struct CRITICAL_SECTION {
    unsigned char data[24];
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
}

extern long g_poolId1;
extern long g_poolId2;

struct SubA {
    unsigned char data[0x84];
    int Obj_InitFieldsAndCounts(long poolId);
};

struct SubB {
    unsigned char data[0x84];
    int Obj_ResetAll32(long poolId);
};

struct Pool1 {
    unsigned char data[0x20];
    int Pool_InitBlocks(unsigned long a, unsigned long b, long poolId);
};

struct Pool2 {
    unsigned char data[0x20];
    int Audio_InitLinkedPool(unsigned long a, unsigned long b, long poolId);
};

struct ListHdr {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    long m_poolId;
    int Init(unsigned long mn, unsigned long mx, long pool) {
        m_poolId = pool; m_c = mn; m_14 = 0; m_10 = mx; m_18 = 0; m_8 = 0; m_0 = 0; m_4 = 0; return 1;
    }
};
struct Lock { CRITICAL_SECTION& c; Lock(CRITICAL_SECTION& x) : c(x) { EnterCriticalSection(&c); } ~Lock() { LeaveCriticalSection(&c); } };

struct AudioMgr {
    unsigned long m_0;
    SubA m_subA;
    SubB m_subB;
    Pool1 m_pool1;
    Pool2 m_pool2;
    ListHdr m_list1;
    ListHdr m_list2;
    CRITICAL_SECTION m_cs;

    void Audio_DestroyStreamPools();
    int Audio_LockedQuery();
};

// FUNCTION: 009a5bb0
int AudioMgr::Audio_LockedQuery() {
    Lock l(m_cs);
    int eRes = m_subB.Obj_ResetAll32(g_poolId1);
    if (eRes == 1) eRes = m_subA.Obj_InitFieldsAndCounts(g_poolId1);
    if (eRes == 1) eRes = m_pool1.Pool_InitBlocks(0x40, 0xffffffff, g_poolId1);
    if (eRes == 1) eRes = m_pool2.Audio_InitLinkedPool(0x10, 0xffffffff, g_poolId1);
    if (eRes == 1) eRes = m_list1.Init(0, 0xffffffff, g_poolId2);
    if (eRes == 1) eRes = m_list2.Init(0, 0xffffffff, g_poolId1);
    if (eRes != 1) Audio_DestroyStreamPools();
        return eRes;
}
