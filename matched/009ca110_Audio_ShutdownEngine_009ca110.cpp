// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Shuts the mixer down: frees all buses, voices and buffers, stops the output and destroys the memory pools.
// NAME: Wwise::LEngine_Term
// FUNCTION: 0x009ca110

#include <stddef.h>

namespace AK {
namespace MemoryMgr {
    int Free(long in_poolId, void* in_pMemAddress);
    bool IsInitialized();
    int DestroyPool(long in_poolId);
}
}

extern "C" {
    __declspec(dllimport) void __stdcall CoUninitialize();
}

struct SubA {
    void Term();
};

struct SubB {
    void Term();
    unsigned char pad00[0x10];
    unsigned long uCount;
    unsigned long u14;
    void* pData;
    long lPoolId;
};

struct VirtObjA {
    virtual ~VirtObjA();
    void Term();
};

struct VirtObjB {
    virtual ~VirtObjB();
    virtual void vf01();
    virtual void vf02();
    virtual void Term();
};

extern void TermStep1();
extern void TermStep2();
extern void TermStep3();
extern void TermStep4();

extern void* g_pArrEnd2;
extern void* g_pArrBegin;
extern void* g_pArrEnd;
extern unsigned long g_u0c;
extern unsigned long g_u10;
extern unsigned long g_u14;

extern long g_lPool0;
extern long g_lPool1;
extern long g_lPool2;

extern SubA g_subA;
extern SubB g_subB;
extern VirtObjA* g_pObjA;
extern void* g_apPtrs[2];
extern VirtObjB* g_pObjB;
extern bool g_bCoInit;

int Audio_ShutdownEngine_009ca110() {
    TermStep1();
    TermStep2();

    g_u0c = 0;
    g_u10 = 0;
    g_u14 = 0;

    if (g_pArrBegin != NULL) {
        g_pArrEnd = g_pArrBegin;
        AK::MemoryMgr::Free(g_lPool0, g_pArrBegin);
        g_pArrBegin = NULL;
        g_pArrEnd = NULL;
        g_pArrEnd2 = NULL;
    }

    if (g_subB.uCount > 0) {
        g_subB.Term();
        if (g_subB.pData != NULL) {
            AK::MemoryMgr::Free(g_subB.lPoolId, g_subB.pData);
        }
        g_subB.u14 = 0;
        g_subB.uCount = 0;
    }

    g_subA.Term();

    if (g_pObjA != NULL) {
        g_pObjA->Term();
        if (g_pObjA != NULL) {
            delete g_pObjA;
        }
        AK::MemoryMgr::Free(g_lPool1, g_pObjA);
        g_pObjA = NULL;
    }

    for (int i = 0; i < 2; ++i) {
        if (g_apPtrs[i] != NULL) {
            AK::MemoryMgr::Free(g_lPool1, g_apPtrs[i]);
            g_apPtrs[i] = NULL;
        }
    }

    TermStep3();
    TermStep4();

    if (g_pObjB != NULL) {
        g_pObjB->Term();
        if (g_pObjB != NULL) {
            delete g_pObjB;
        }
        AK::MemoryMgr::Free(g_lPool2, g_pObjB);
        g_pObjB = NULL;
    }

    if (g_bCoInit) {
        CoUninitialize();
    }

    if (AK::MemoryMgr::IsInitialized()) {
        if (g_lPool0 != -1) {
            AK::MemoryMgr::DestroyPool(g_lPool0);
            g_lPool0 = -1;
        }
        if (g_lPool1 != -1) {
            AK::MemoryMgr::DestroyPool(g_lPool1);
            g_lPool1 = -1;
        }
        if (g_lPool2 != -1) {
            AK::MemoryMgr::DestroyPool(g_lPool2);
            g_lPool2 = -1;
        }
    }

    return 1;
}
