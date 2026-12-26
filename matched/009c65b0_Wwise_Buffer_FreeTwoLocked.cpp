// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c65b0
// STATUS: MATCH (COMPILER 1310)
// DOES: [Audio] Under the lock, frees the points and the lists of the movement paths of a sound object.
// NAME: Wwise::Positioning_ClearPath
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
extern char g_lock[0x18];
extern long g_poolId;
namespace AK { namespace MemoryMgr {
    int Free(long pool, void* p);
} }
struct Obj {
    char pad[0x6c];
    void* m_buf1;
    int m_sz1;
    void* m_buf2;
    int m_sz2;
    void FreeTwoLocked();
};
void Obj::FreeTwoLocked() {
    EnterCriticalSection((_RTL_CRITICAL_SECTION*)g_lock);
    if (m_buf1) {
        AK::MemoryMgr::Free(g_poolId, m_buf1);
        m_buf1 = 0;
    }
    if (m_buf2) {
        AK::MemoryMgr::Free(g_poolId, m_buf2);
        m_buf2 = 0;
    }
    m_sz1 = 0;
    m_sz2 = 0;
    LeaveCriticalSection((_RTL_CRITICAL_SECTION*)g_lock);
}
