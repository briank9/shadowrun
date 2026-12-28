// STATUS: MATCH
// FUNCTION: 009bd630
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts a playing instance: with a fade if there is one, paused if wanted; puts the order into the list for the mixer.
// NAME: Wwise::PBI_Play
// COMPILER: 1310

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

struct TransParam {
    unsigned long m_0;
    unsigned long m_4;
};

struct Sub8 {
    virtual void V0(int a, int b);
};

struct Mgr1 {
    void Obj_TransitionState1To2(void* p);
};

struct Mgr2 {
    void Sound_StopIfTypeOne(void* p);
};

extern Mgr1* g_pMgr1;
extern Mgr2* g_pMgr2;

struct StateObj;
extern void __cdecl Pool_AllocAndStorePair(int flag, StateObj* pObj);

struct StateObj {
    unsigned long m_0;
    unsigned long m_4;
    Sub8 m_sub8;
    unsigned long m_c;
    unsigned long m_10;
    int m_14;
    unsigned char pad18[0x38];
    void* m_50;
    unsigned char pad54[0x59];
    unsigned char m_ad;
    unsigned char m_ae;
    unsigned char pad_af[0x61];
    void* m_110;
    unsigned long m_114;
    CRITICAL_SECTION m_cs;

    void Audio_StartVoice(int a, int b, unsigned long c, unsigned long d, int e);
    int Class_ApplyStateTransition(TransParam* p1, unsigned char p2);
};

int StateObj::Class_ApplyStateTransition(TransParam* p1, unsigned char p2) {
    EnterCriticalSection(&m_cs);
    if (p1->m_0 != 0) {
        m_ae = 0;
        Audio_StartVoice(1, 0x1000000, p1->m_0, p1->m_4, 0);
    }
    if (p2 == 1 || m_14 == 1) {
        m_ad |= 2;
        Pool_AllocAndStorePair(1, this);
        if (m_50) {
            g_pMgr1->Obj_TransitionState1To2(m_50);
        }
        if (m_110) {
            g_pMgr2->Sound_StopIfTypeOne(m_110);
        }
    } else {
        Pool_AllocAndStorePair(0, this);
    }
    if (m_14 == 2) {
        m_sub8.V0(0, 0);
    }
    LeaveCriticalSection(&m_cs);
    return 1;
}
