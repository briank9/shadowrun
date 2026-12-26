// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a listener off the sound monitor and works out anew which kinds of messages are still wanted; stops measuring the streams when nobody needs that any more.
// NAME: Wwise::Monitor_RemoveListener

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
}

struct SubObj {
    virtual void V0();
    virtual void V4();
};

struct GlobalMgr {
    virtual void V0();
    virtual SubObj* GetObj();
};
extern GlobalMgr* g_mgr;

struct FlagNode {
    FlagNode* pNext;
    int f04;
    unsigned int flags;
};

struct FlagList {
    FlagNode* m_pFirst;
    void Remove(int a);
};

struct Stream {
    char pad00[0x14];
    FlagList m_list;
    char pad18[0x34];
    CRITICAL_SECTION m_cs;
    char pad64[0x44];
    unsigned int m_flags;

    void UpdateFlagsAndNotify(int a);
};

// FUNCTION: 0098f600
void Stream::UpdateFlagsAndNotify(int a) {
    EnterCriticalSection(&m_cs);
    m_list.Remove(a);
    m_flags = 0;
    for (FlagNode* p = m_list.m_pFirst; p != 0; p = p->pNext) {
        m_flags |= p->flags;
    }
    if ((m_flags & 0x180000) == 0) {
        if (g_mgr->GetObj() != 0) {
            g_mgr->GetObj()->V4();
        }
    }
    LeaveCriticalSection(&m_cs);
}
