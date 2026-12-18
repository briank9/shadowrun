// COMPILER: 1310
// FLAGS: /O2 /Gy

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

struct AudioObj {
    char pad[0x2c];
    HandlerPair* m_begin;
    HandlerPair* m_end;

    void* TryEach(void** pOut1, void** pOut2);
};

// FUNCTION: 009aa1e0
void* AudioObj::TryEach(void** pOut1, void** pOut2) {
    AutoLock lock(g_pHandlerMgr->m_cs);
    for (HandlerPair* it = m_begin; it != m_end; ++it) {
        void* res = g_pHandlerMgr->Try(it->a, it->b, pOut1, pOut2);
        if (res) {
            return res;
        }
    }
    *pOut1 = 0;
    *pOut2 = 0;
    return 0;
}
