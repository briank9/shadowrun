// STATUS: MATCH
// FUNCTION: 009a5fe0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the memory pool "Interpolation Table" and the tables for the curve shapes; three of them only when asked for.
// NAME: Wwise::CurveTables_Create

typedef unsigned short wchar_t;

namespace AK {
    namespace MemoryMgr {
        long __cdecl CreatePool(void* in_pMemAddress, unsigned long in_uMemSize, unsigned long in_uBlockSize, int in_eAttributes, unsigned long in_uBlockAlign);
        long __cdecl SetPoolName(long in_poolId, const wchar_t* in_pszName);
    }
}

void* __cdecl operator new(unsigned int size, long in_poolId);

typedef float (__cdecl *InterpFn)(float);
float __cdecl Fn_009c12f0(float);
float __cdecl Fn_009c1520(float);
float __cdecl Fn_009c1550(float);
float __cdecl Fn_009c1300(float);
float __cdecl Fn_009c1320(float);
float __cdecl Fn_009c1340(float);
float __cdecl Fn_009c13d0(float);

struct InterpTable {
    unsigned char data[0x20];
    InterpTable(InterpFn fn, float fMin, float fMax, unsigned long ulSize, bool bFlag);
    long BuildSampleTable();
};

struct InterpTableMgr {
    InterpTable* m_pTbl0;   // +0x00
    InterpTable* m_pTbl1;   // +0x04
    InterpTable* m_pTbl2;   // +0x08
    InterpTable* m_pTbl3;   // +0x0c
    InterpTable* m_pTbl4;   // +0x10
    InterpTable* m_pTbl5;   // +0x14
    InterpTable* m_pTbl6;   // +0x18
    long m_PoolId;          // +0x1c

    long CreateTables(unsigned long in_uSize1, unsigned long in_uSize2, bool in_bFlag, unsigned long in_ulMask);
};

long InterpTableMgr::CreateTables(unsigned long in_uSize1, unsigned long in_uSize2, bool in_bFlag, unsigned long in_ulMask) {
    unsigned long ulNumTables = 4;
    if (in_ulMask & 1) {
        ulNumTables++;
    }
    if (in_ulMask & 2) {
        ulNumTables++;
    }
    if (in_ulMask & 4) {
        ulNumTables++;
    }

    m_PoolId = AK::MemoryMgr::CreatePool(0, ulNumTables * sizeof(InterpTable), sizeof(InterpTable), 1, 0);
    if (m_PoolId == -1) {
        return 2;
    }

    AK::MemoryMgr::SetPoolName(m_PoolId, L"Interpolation Table");

    bool bFailed = false;
    if (in_ulMask & 1) {
        m_pTbl2 = new(m_PoolId) InterpTable(&Fn_009c12f0, 0.0f, 1.0f, in_uSize1, in_bFlag);
        bFailed = !m_pTbl2 || m_pTbl2->BuildSampleTable() != 1;
    }
    if (!bFailed && (in_ulMask & 2)) {
        m_pTbl3 = new(m_PoolId) InterpTable(&Fn_009c1520, 0.0f, 1.0f, in_uSize1, in_bFlag);
        bFailed = !m_pTbl3 || m_pTbl3->BuildSampleTable() != 1;
    }
    if (!bFailed && (in_ulMask & 4)) {
        m_pTbl4 = new(m_PoolId) InterpTable(&Fn_009c1550, 0.0f, 1.0f, in_uSize1, in_bFlag);
        bFailed = !m_pTbl4 || m_pTbl4->BuildSampleTable() != 1;
    }

    m_pTbl0 = new(m_PoolId) InterpTable(&Fn_009c1300, -96.3f, 96.3f, in_uSize2, true);
    bFailed = bFailed || !m_pTbl0 || m_pTbl0->BuildSampleTable() != 1;

    m_pTbl1 = new(m_PoolId) InterpTable(&Fn_009c1320, 1.0f, 10.0f, in_uSize2, true);
    bFailed = bFailed || !m_pTbl1 || m_pTbl1->BuildSampleTable() != 1;

    m_pTbl5 = new(m_PoolId) InterpTable(&Fn_009c1340, 0.0f, 255.0f, 0x100, false);
    bFailed = bFailed || !m_pTbl5 || m_pTbl5->BuildSampleTable() != 1;

    m_pTbl6 = new(m_PoolId) InterpTable(&Fn_009c13d0, -96.3f, 96.3f, in_uSize2, true);
    bFailed = bFailed || !m_pTbl6 || m_pTbl6->BuildSampleTable() != 1;

    return bFailed ? 2 : 1;
}
