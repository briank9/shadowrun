// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Closes the file of a stream, frees its buffer and closes its event object.
// NAME: Wwise::AutoStream_Term
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);

namespace AK {
namespace MemoryMgr {
int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}
extern long g_poolId;

struct Mgr {
    virtual void v0();
    virtual void v1();
    virtual void v2(void* p);
};
extern Mgr* g_pMgr;

struct WwiseObj {
    char pad_0[0x10];
    char m_field10[0x30];
    void* m_hEvent;
    char pad_44[0x30];
    void* m_pBuf;
    void Obj_FreeBufferCloseHandle();
};

// FUNCTION: 009db830
void WwiseObj::Obj_FreeBufferCloseHandle() {
    g_pMgr->v2(m_field10);
    if (m_pBuf) {
        AK::MemoryMgr::Free(g_poolId, m_pBuf);
        m_pBuf = 0;
    }
    if (m_hEvent) {
        CloseHandle(m_hEvent);
        m_hEvent = 0;
    }
}
