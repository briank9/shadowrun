// STATUS: MATCH
// NOTE: KEEP_USE emits no code, it only adds a use of this for the register choice; the goto only orders the exits
// NAME: Wwise::Obj_CreateWithInitRollback
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a self-filling file stream for the input device that does several transfers at once; cleans up when that fails.
// FUNCTION: 009ddca0
namespace AK { namespace MemoryMgr { int __cdecl Free(long poolId, void* ptr); } }
void __cdecl Cmd_QueueAndSignal(int code);
void* __cdecl Wrap_AkMalloc(unsigned int size, long poolId);
extern long g_poolId;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
#define K1 
#define K2 KEEP_USE(this)
struct ErrMgr { virtual void vf00(); virtual void vf04(); virtual void OnFail(unsigned int param1); };
extern ErrMgr* g_pErrMgr;
struct SubObj {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void Destroy(int flag);
};
struct CreatedObj {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual int Init(void* pOwner, unsigned int p1, unsigned int p2, unsigned int p3, unsigned int p64);
    unsigned int pad04;
    SubObj m_sub;
    char pad0c[0xcc];
    CreatedObj();
    void CloseHandleAndFree();
};
inline void* operator new(unsigned int, void* p) { return p; }
struct PoolMgr {
    unsigned char pad00[0x64]; unsigned int m_64; unsigned char pad68[0x0c]; int m_74;
    int AcquireSlot(SubObj* pSub);
    int CreateWithInitRollback(unsigned int p1, unsigned int p2, unsigned int p3, CreatedObj** ppOut);
};
int PoolMgr::CreateWithInitRollback(unsigned int p1, unsigned int p2, unsigned int p3, CreatedObj** ppOut) {
    *ppOut = 0;
    if (m_74 == -1) {
        Cmd_QueueAndSignal(0x3f2);
        return 2;
    }
    int res;
    K1
    CreatedObj* pObj = 0;
    void* pMem = Wrap_AkMalloc(sizeof(CreatedObj), g_poolId);
    if (pMem) pObj = new (pMem) CreatedObj;
    if (pObj) {
        
        res = pObj->Init(this, p1, p2, p3, m_64);
        if (res == 1) {
            
            res = AcquireSlot(&pObj->m_sub);
            
            if (res == 1) goto ok;
        }
        pObj->CloseHandleAndFree();
        pObj->m_sub.Destroy(1);
        AK::MemoryMgr::Free(g_poolId, pObj);
        K2
        *ppOut = 0; return res;
    }
    res = 0x34;
    g_pErrMgr->OnFail(p1);
ok:
    if (res == 1) *ppOut = pObj; else *ppOut = 0;
done:
    return res;
}
