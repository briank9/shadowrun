// STATUS: MATCH
// FUNCTION: 0x009dc3e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends a self-filling file stream: closes its file and event, frees its name and destroys the object.
// NAME: Wwise::AutoStream_Destroy

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) int __stdcall ResetEvent(void* hEvent);
    __declspec(dllimport) int __stdcall CloseHandle(void* hObject);
}

extern long g_ioPool;

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

struct DevMgr {
    virtual void Vf00();
    virtual void Vf04();
    virtual void RemoveTask(void* pTask);
};
extern DevMgr* g_pDevMgr;

struct IoSub {
    int pad00[3];
    void* hEvent0c;
    int pad10;
    int count14;
    int pad18[4];
    int cs28[6];
};

struct BaseA {
    virtual void BaseAVf00();
    int a1;
};

struct BaseB {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual ~BaseB();
    int b1;
    int m_task08[12];
    void* m_hFile38;
    char pad3c[0x2c];
    IoSub* m_pSub68;
    void* m_pBuf6c;
    char pad70[0x58];
    unsigned char m_flagsC8;

    void Audio_ReleaseEventHandle();
};

struct StreamTask : BaseA, BaseB {
    virtual ~StreamTask();
};

void BaseB::Audio_ReleaseEventHandle() {
    if (m_flagsC8 & 4) {
        IoSub* pSub = m_pSub68;
        EnterCriticalSection(pSub->cs28);
        if (--pSub->count14 == 0) {
            ResetEvent(pSub->hEvent0c);
        }
        LeaveCriticalSection(pSub->cs28);
    }
    StreamTask* pFull = static_cast<StreamTask*>(this);
    g_pDevMgr->RemoveTask(pFull->m_task08);
    if (pFull->m_pBuf6c != 0) {
        AK::MemoryMgr::Free(g_ioPool, pFull->m_pBuf6c);
        pFull->m_pBuf6c = 0;
    }
    if (pFull->m_hFile38 != 0) {
        CloseHandle(pFull->m_hFile38);
        pFull->m_hFile38 = 0;
    }
    StreamTask* q = static_cast<StreamTask*>(this);
    delete q;
    AK::MemoryMgr::Free(g_ioPool, pFull);
}
