// STATUS: PARTIAL 41.6%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009ddca0
// NAME: Wwise::Obj_CreateWithInitRollback

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long poolId, void* ptr); // 0x009d9150
}
}
extern "C" {
    void __cdecl Cmd_QueueAndSignal(int code); // 0x00bd8250
    void* __cdecl Wrap_AkMalloc(unsigned int size, long poolId); // 0x009c7590
}
extern long g_poolId; // 0x0110c818

struct ErrMgr {
    virtual void vf00();
    virtual void vf04();
    virtual void OnFail(unsigned int param1); // +0x08
};
extern ErrMgr* g_pErrMgr; // 0x0195b450

struct SubObj {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void Destroy(int flag); // +0x10
};

struct CreatedObj {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual int Init(void* pOwner, unsigned int p1, unsigned int p2, unsigned int p3, unsigned int p64); // +0x30

    unsigned int pad04;
    SubObj m_sub; // +0x08

    CreatedObj* InitCS();       // 0x009dc170
    void CloseHandleAndFree();  // 0x009db830
};

struct PoolMgr {
    unsigned char pad00[0x64];
    unsigned int m_64; // +0x64
    unsigned char pad68[0x0c];
    int m_74;          // +0x74

    int AcquireSlot(SubObj* pSub); // 0x009dd3d0
    int CreateWithInitRollback(unsigned int p1, unsigned int p2, unsigned int p3, CreatedObj** ppOut);
};

int PoolMgr::CreateWithInitRollback(unsigned int p1, unsigned int p2, unsigned int p3, CreatedObj** ppOut) {
    *ppOut = 0;
    if (m_74 == -1) {
        Cmd_QueueAndSignal(0x3f2);
        return 2;
    }
    CreatedObj* pMem = (CreatedObj*)Wrap_AkMalloc(0xd8, g_poolId);
    if (pMem) {
        CreatedObj* pObj = pMem->InitCS();
        if (pObj) {
            int res = pObj->Init(this, p1, p2, p3, m_64);
            if (res == 1) {
                res = AcquireSlot(&pObj->m_sub);
                if (res == 1) {
                    *ppOut = pObj;
                    return 1;
                }
            }
            pObj->CloseHandleAndFree();
            pObj->m_sub.Destroy(1);
            AK::MemoryMgr::Free(g_poolId, pObj);
            *ppOut = 0;
            return res;
        }
    }
    g_pErrMgr->OnFail(p1);
    *ppOut = 0;
    return 0x34;
}
