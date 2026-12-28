// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one reference to a sound event less; at zero it is taken out of the table and destroyed. Returns the number of references left.
// FUNCTION: 009a8250
// NAME: Wwise::Event_Release_009a8250

struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);

namespace AK {
    namespace MemoryMgr {
        extern "C" int __cdecl Free(long in_PoolId, void* in_pvMemAddress);
    }
}

typedef unsigned long AkUniqueID;

extern int g_poolId;
extern char* g_mgr;

struct MapHelper {
    void Remove(AkUniqueID key);
};

struct Obj {
    virtual void vf00(int flag);
    int m_refCount;   // +0x04
    int m_pad08;      // +0x08
    AkUniqueID m_id;  // +0x0c

    int Release();
};

int Obj::Release() {
    _RTL_CRITICAL_SECTION* cs = (_RTL_CRITICAL_SECTION*)(g_mgr + 0x134);
    EnterCriticalSection(cs);
    int cnt = --m_refCount;
    if (cnt == 0) {
        _RTL_CRITICAL_SECTION* cs2 = (_RTL_CRITICAL_SECTION*)(g_mgr + 0x134);
        AkUniqueID id = m_id;
        EnterCriticalSection(cs2);
        ((MapHelper*)((char*)cs2 + 0x18))->Remove(id);
        LeaveCriticalSection(cs2);
        vf00(1);
        AK::MemoryMgr::Free(g_poolId, this);
    }
    LeaveCriticalSection(cs);
    return cnt;
}
