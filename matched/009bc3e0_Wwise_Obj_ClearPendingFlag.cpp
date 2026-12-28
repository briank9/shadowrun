// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Lets a paused playing instance go on, with its fade and its path.
// NAME: Wwise::PBI_ResumeNow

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

struct Mgr1 {
    void Handle(void* p);
};
struct Mgr2 {
    void Promote(void* p);
};

extern Mgr1* g_pMgr1;
extern Mgr2* g_pMgr2;
extern void Notify(int code, void* pObj);

struct SoundObj {
    char pad0[0x50];
    void* m_p50;
    char pad1[0x58];
    unsigned char m_flagsAC;
    unsigned char m_flagsAD;
    char pad2[0x62];
    void* m_p110;
    unsigned long m_pad114;
    CRITICAL_SECTION m_cs;

    int ClearPendingFlag();
};

// FUNCTION: 009bc3e0
int SoundObj::ClearPendingFlag() {
    EnterCriticalSection(&m_cs);
    if (!(m_flagsAC & 0x80) && (m_flagsAD & 2)) {
        if (m_p110) {
            g_pMgr1->Handle(m_p110);
        }
        m_flagsAD &= ~2;
        Notify(5, this);
        if (m_p50) {
            g_pMgr2->Promote(m_p50);
        }
    }
    LeaveCriticalSection(&m_cs);
    return 1;
}
