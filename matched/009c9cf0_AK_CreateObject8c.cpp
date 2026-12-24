// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c9cf0
extern void* __cdecl AkMalloc(unsigned int size, long pool);
namespace AK { namespace MemoryMgr { int __cdecl Free(long pool, void* p); } }
inline void* operator new(unsigned int in_uSize, long in_poolId) { return AkMalloc(in_uSize, in_poolId); }
struct GlobalCfg { char pad0[0x18]; unsigned long m_uChannelMask; };
extern GlobalCfg* g_pGlobalCfg;
extern long g_poolId;
struct Key { unsigned long m_0; unsigned long Getter_FieldOrMinusOne(); };
struct RecordB { RecordB(); char pad[0x14]; };
struct VoiceSubBase { virtual void Vf00(int flag); unsigned int m_4, m_8; VoiceSubBase() : m_4(0), m_8(0) {} };
struct VoiceSub : VoiceSubBase {
    virtual void Vf00(int flag);
    struct W { unsigned int v; W() : v(0) {} W& operator=(unsigned a) { v = a; return *this; } } m_c;
    RecordB m_rec;
    int m_24; char pad28[0x1c];
    int m_44, m_48; char pad4c[0x28]; int m_74;
    VoiceSub() : m_44(0), m_48(0), m_74(0) { m_24 = 0; }
    int InitAndAllocBuffer(unsigned long mask, unsigned char numCh);
    void Teardown();
};
struct OuterObj;
struct PoolMgr { int Pool_AllocPtrSlot(OuterObj* pObj); };
extern PoolMgr g_poolMgr;
struct ChannelKey { unsigned long v; ChannelKey& operator=(unsigned long a) { v = a; return *this; } };
struct OuterBase { virtual void Vf00(int flag);  };
struct OuterObj : OuterBase {
    virtual void Vf00(int flag);
    int m_4, m_8, m_c;
    ChannelKey m_10;
    VoiceSub m_sub;
    OuterObj() {}
    void Clear() { m_4 = 0; m_8 = 0; m_c = 0; }
};
OuterObj* __cdecl AK_CreateObject8c(Key key) {
    OuterObj* pObj = new (g_poolId) OuterObj();
    if (!pObj) return 0;
    unsigned long uMask = g_pGlobalCfg->m_uChannelMask; unsigned char uNumCh;
    switch (uMask) {
        case 1: uNumCh = 1; break;
        case 3: uNumCh = 2; break;
        case 0x3f: uNumCh = 6; break;
        default: uNumCh = 1; break; }
    bool bOk = false; pObj->m_10 = key.Getter_FieldOrMinusOne();
    pObj->Clear();
    if (pObj->m_sub.InitAndAllocBuffer(uMask, uNumCh) == 1) { pObj->m_sub.m_c = key.m_0; if (g_poolMgr.Pool_AllocPtrSlot(pObj) != 0) bOk = true; }
    if (!bOk) {
        pObj->Clear();
        pObj->m_sub.Teardown();
        pObj->Vf00(1);
        AK::MemoryMgr::Free(g_poolId, pObj);
        pObj = 0;
    }
    return pObj;
}
// DOES: [Audio] Creates the mixing object of one audio bus: picks the number of channels from the speaker setup, prepares its buffer and adds it to the list of busses. Returns nothing when a step fails.
