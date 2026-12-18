// FUNCTION: 009a5bb0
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
};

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

int AudioMgr::Audio_LockedQuery() {
    EnterCriticalSection(&m_cs);
    int eRes = m_subB.Obj_ResetAll32(g_poolId1);
    if (eRes == 1) {
        eRes = m_subA.Obj_InitFieldsAndCounts(g_poolId1);
        if (eRes == 1) {
            eRes = m_pool1.Pool_InitBlocks(0x40, 0xffffffff, g_poolId1);
            if (eRes == 1) {
                eRes = m_pool2.Audio_InitLinkedPool(0x10, 0xffffffff, g_poolId1);
                if (eRes == 1) {
                    m_list1.m_poolId = g_poolId2;
                    m_list1.m_c = 0;
                    m_list1.m_14 = 0;
                    m_list1.m_10 = 0xffffffff;
                    m_list1.m_18 = 0;
                    m_list1.m_8 = 0;
                    m_list1.m_0 = 0;
                    m_list1.m_4 = 0;
                    m_list2.m_poolId = g_poolId1;
                    m_list2.m_c = 0;
                    m_list2.m_14 = 0;
                    m_list2.m_10 = 0xffffffff;
                    m_list2.m_18 = 0;
                    m_list2.m_8 = 0;
                    m_list2.m_0 = 0;
                    m_list2.m_4 = 0;
                    LeaveCriticalSection(&m_cs);
                    return 1;
                }
            }
        }
    }
    Audio_DestroyStreamPools();
    LeaveCriticalSection(&m_cs);
    return eRes;
}
