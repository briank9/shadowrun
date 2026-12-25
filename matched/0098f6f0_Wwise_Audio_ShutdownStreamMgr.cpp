// STATUS: MATCH (cl 13.10)
// DOES: [Audio] Wwise: stops the monitor: ends its thread, waits up to 10 seconds and frees its memory.
// FUNCTION: 0x0098f6f0
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" {
__declspec(dllimport) int __stdcall SetEvent(void* hEvent);
__declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle, unsigned long dwMilliseconds);
__declspec(dllimport) int __stdcall CloseHandle(void* hObject);
}

namespace AK {
namespace MemoryMgr {
    int __cdecl DestroyPool(long in_poolId);
}
struct StreamSub {
    virtual void Vf00();
    virtual void Vf04();
};
struct IAkStreamMgr {
    virtual void Vf00();
    virtual StreamSub* Vf04();
    static IAkStreamMgr* m_pStreamMgr;
};
}

struct Sub14 {
    void Destroy();
};

struct GlobalObj {
    void ReleaseIfSet();
};

struct Sub64 {
    void FreeBuffer(long poolId);
};

extern GlobalObj g_globalObj;
extern long g_pool0;
extern long g_pool1;

struct StreamMgrShutdown {
    unsigned int pad00[2];
    void* volatile m_hThread08;
    void* volatile m_hEvent0c;
    void* volatile m_hStopEvent10;
    Sub14 m_sub14;
    unsigned char pad15[0x4f];
    Sub64 m_sub64;

    void ShutdownStreamMgr();
};

void StreamMgrShutdown::ShutdownStreamMgr() {
    if (m_hThread08 != 0) {
        SetEvent(m_hStopEvent10);
        WaitForSingleObject(m_hThread08, 10000);
        CloseHandle(m_hThread08);
        m_hThread08 = 0;
        CloseHandle(m_hEvent0c);
        m_hEvent0c = 0;
        CloseHandle(m_hStopEvent10);
        m_hStopEvent10 = 0;
        if (AK::IAkStreamMgr::m_pStreamMgr->Vf04() != 0) {
            AK::IAkStreamMgr::m_pStreamMgr->Vf04()->Vf04();
        }
        m_sub14.Destroy();
        g_globalObj.ReleaseIfSet();
        m_sub64.FreeBuffer(g_pool0);
        AK::MemoryMgr::DestroyPool(g_pool0);
        AK::MemoryMgr::DestroyPool(g_pool1);
    }
}
