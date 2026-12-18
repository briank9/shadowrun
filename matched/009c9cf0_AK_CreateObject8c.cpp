// FUNCTION: 009c9cf0
// FLAGS: /O2 /Gy
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
    long __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

extern long g_poolId;
extern void* __cdecl AkAlloc(unsigned int size, long poolId);

struct GlobalCfg {
    unsigned char pad0[0x18];
    unsigned long m_uChannelMask;
};
extern GlobalCfg* g_pGlobalCfg;

struct PoolMgr {
    int Pool_AllocPtrSlot(void* pObj);
};
extern PoolMgr g_poolMgr;

struct Key {
    unsigned long m_0;
    unsigned long Getter_FieldOrMinusOne();
};

struct RecordB {
    RecordB();
};

struct BaseObj {
    virtual void V0();
    virtual void V4();
    int AkStream_InitAndAllocBuffer(unsigned long mask, unsigned char numCh);
    void Audio_TeardownVoice();

    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    RecordB m_rec;
    unsigned char pad14[0x10];
    unsigned long m_24;
    unsigned char pad28[0x1c];
    unsigned long m_44;
    unsigned long m_48;
    unsigned char pad4c[0x28];
    unsigned long m_74;

    BaseObj() : m_4(0), m_8(0), m_c(0), m_44(0), m_48(0), m_74(0), m_24(0) {}
};

struct OuterObj {
    virtual ~OuterObj();
    void* operator new(unsigned int size, long poolId) { return AkAlloc(size, poolId); }
    void operator delete(void*, long) {}
    void operator delete(void*) {}

    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    unsigned long m_10;
    BaseObj m_base;

    OuterObj() {}
};

OuterObj* __cdecl AK_CreateObject8c(Key key) {
    OuterObj* pObj = new (g_poolId) OuterObj();
    if (!pObj)
        return 0;

    unsigned long mask = g_pGlobalCfg->m_uChannelMask;
    unsigned char numCh;
    if (mask == 1) {
        numCh = 1;
    } else if (mask == 3) {
        numCh = 2;
    } else if (mask == 0x3f) {
        numCh = 6;
    } else {
        numCh = 1;
    }

    pObj->m_10 = key.Getter_FieldOrMinusOne();
    pObj->m_4 = 0;
    pObj->m_8 = 0;
    pObj->m_c = 0;

    if (pObj->m_base.AkStream_InitAndAllocBuffer(mask, numCh) == 1) {
        pObj->m_base.m_c = key.m_0;
        if (g_poolMgr.Pool_AllocPtrSlot(pObj)) {
            return pObj;
        }
    }

    pObj->m_4 = 0;
    pObj->m_8 = 0;
    pObj->m_c = 0;
    pObj->m_base.Audio_TeardownVoice();
    delete pObj;
    AK::MemoryMgr::Free(g_poolId, pObj);
    return 0;
}
