// STATUS: 97.6% KEEP_USE and the barriers emit no code, they only steer scheduling; left: the load of numCh and the store of m_10 are swapped
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c9cf0
extern long g_poolId;
void* AkMalloc(unsigned int size, long pool);
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } }
struct GlobalCfg { char pad0[0x18]; unsigned long m_uChannelMask; };
extern GlobalCfg* g_pGlobalCfg;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct OuterObj;
struct PoolMgr { int Pool_AllocPtrSlot(OuterObj* pObj); };
extern PoolMgr g_poolMgr;
struct Key { unsigned long m_0; unsigned long Getter_FieldOrMinusOne(); };
__forceinline int Zero() { _ReadWriteBarrier(); return 0; }
struct RecordB { RecordB(); char pad[0x14]; };
struct __declspec(novtable) VoiceSubBase {
    virtual ~VoiceSubBase();
    int f4, f8;
    __forceinline VoiceSubBase() : f4(0), f8(0) {}
};
struct VoiceSub : VoiceSubBase {
    virtual ~VoiceSub();
    int m_c;
    RecordB m_rec;         // +0x10
    int m_24;
    char pad28[0x1c];
    int m_44, m_48;
    char pad4c[0x28];
    int m_74;
    __forceinline VoiceSub() : m_c((_ReadWriteBarrier(), 0)) { m_44 = 0; m_48 = 0; m_74 = 0; m_24 = 0; }
    int InitAndAllocBuffer(unsigned long mask, unsigned char numCh);
    void Teardown();
};
struct OuterBase {
    virtual ~OuterBase();
    __forceinline OuterBase() {KEEP_USE(this)}
};
struct __declspec(novtable) OuterObj : OuterBase {
    virtual ~OuterObj();
    int m_4, m_8, m_c;
    unsigned long m_10;
    VoiceSub m_sub;        // +0x14
    __forceinline OuterObj() {}
    void operator delete(void*) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
__forceinline unsigned char NumCh(unsigned long mask) { switch (mask) { case 0x3f: return 6; case 3: return 2; case 1: return 1; default: return 1; } }
OuterObj* AK_CreateObject8c(Key key) {
    void* mem = AkMalloc(sizeof(OuterObj), g_poolId);
    OuterObj* pObj = mem ? new (mem) OuterObj() : 0;
    if (!pObj) return 0;
    OuterObj* volatile pRet = pObj;
    unsigned long mask = g_pGlobalCfg->m_uChannelMask; unsigned char numCh; switch (mask) { case 0x3f: numCh = 6; break; case 3: numCh = 2; break; case 1: numCh = 1; break; default: numCh = 1; break; }
    pObj->m_10 = key.Getter_FieldOrMinusOne(); KEEP_USE(pObj) _ReadWriteBarrier(); pObj->m_4 = 0; pObj->m_8 = 0; pObj->m_c = 0;
    if (pObj->m_sub.InitAndAllocBuffer(mask, numCh) == 1) {
        pObj->m_sub.m_c = key.m_0;
        if (g_poolMgr.Pool_AllocPtrSlot(pObj)) goto ok;
    }
    pObj->m_4 = 0; pObj->m_8 = 0; pObj->m_c = 0;
    pObj->m_sub.Teardown();
    delete pObj;
    AK::MemoryMgr::Free(g_poolId, pObj);
    pObj = 0;
ok:
    if (pObj) return pRet;
    return 0;
}
