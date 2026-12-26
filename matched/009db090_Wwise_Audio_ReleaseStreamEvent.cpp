// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009db090
// STATUS: MATCH (COMPILER 1310)
// DOES: [Audio] Closes the file of a stream, frees its name and gives up its waiting event.
// NAME: Wwise::StdStream_Term
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) int __stdcall ResetEvent(void*);
extern long g_poolId;
namespace AK { namespace MemoryMgr {
    int Free(long pool, void* p);
} }
struct Mgr {
    virtual void v0();
    virtual void v1();
    virtual void Release(void* p);
};
extern Mgr* g_mgr;
struct Sub {
    char pad0[8];
    void* hEvent;
    int padC;
    long volatile refCount;
};
struct Obj {
    char pad0[0x10];
    char m_inner[0x60];
    Sub* m_sub;
    void* m_buf;
    char pad78[0x48];
    unsigned int m_flags;
    void ReleaseStreamEvent();
};
void Obj::ReleaseStreamEvent() {
    if ((m_flags & 0x78) == 0x10) {
        Sub* s = m_sub;
        if (InterlockedDecrement(&s->refCount) == 0) {
            ResetEvent(s->hEvent);
        }
    }
    g_mgr->Release(m_inner);
    if (m_buf) {
        AK::MemoryMgr::Free(g_poolId, m_buf);
        m_buf = 0;
    }
}
