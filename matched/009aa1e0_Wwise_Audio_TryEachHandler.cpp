// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Looks for the sound data of a source in all loaded sound banks that contain it, and returns address and size.
// NAME: Wwise::Source_GetBuffer
struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
}

struct HandlerMgr {
    unsigned long pad0;
    CRITICAL_SECTION m_cs;
    void* Try(unsigned long a, unsigned long b, void** pOut1, void** pOut2);
};

extern HandlerMgr* g_pHandlerMgr;

struct HandlerPair {
    unsigned long a;
    unsigned long b;
};

struct AutoLock {
    CRITICAL_SECTION* m_pCS;
    AutoLock(CRITICAL_SECTION& cs) : m_pCS(&cs) {
        EnterCriticalSection(m_pCS);
    }
    ~AutoLock() {
        LeaveCriticalSection(m_pCS);
    }
};

struct It { HandlerPair* p; It& operator++() { ++p; return *this; } bool operator!=(const It& o) const { return p != o.p; } };
struct AudioObj {
    It Begin() { It i; i.p = m_begin; return i; } It End() { It i; i.p = m_end; return i; }
    char pad[0x2c];
    HandlerPair* m_begin;
    HandlerPair* m_end;

    void* TryEach(void** pOut1, void** pOut2);
};

// FUNCTION: 009aa1e0
void* AudioObj::TryEach(void** pOut1, void** pOut2) {
    AutoLock lock(g_pHandlerMgr->m_cs);
    for (It it = Begin(); it != End(); ++it) {
        void* res = g_pHandlerMgr->Try(it.p->a, it.p->b, pOut1, pOut2);
        if (res) return res;
    }
    *pOut1 = 0;
    *pOut2 = 0;
    return 0;
}
