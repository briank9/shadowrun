// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Under the lock, lets a playing instance leave its movement path, ends that path and resets the 3D position settings.
// NAME: Wwise::PBI_ResetPath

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

struct AutoLock {
    CRITICAL_SECTION* m_pCS;
    AutoLock(CRITICAL_SECTION& cs) : m_pCS(&cs) {
        EnterCriticalSection(m_pCS);
    }
    ~AutoLock() {
        LeaveCriticalSection(m_pCS);
    }
};

struct AncestorSlot {
    unsigned long a;
    unsigned long b;
};

struct AncestorNode {
    AncestorSlot* FindSlot();
};

struct CurrentEntry {
    char pad[0x1c];
    unsigned long m_flags;
};

struct EntryPoolMgr {
    void DecRef(CurrentEntry* pEntry, void* pOwner);
    void RemoveAndFree(CurrentEntry* pEntry);
};

extern EntryPoolMgr* g_pEntryPoolMgr;

struct SubLockObj {
    void Reset(unsigned long arg);
};

struct ResetCurrentObj {
    char pad0[0x34];
    SubLockObj* m_pSub;
    char pad38[0x28];
    AncestorNode* m_pAncestor;
    char pad64[0xac];
    CurrentEntry* m_pCurrent;
    unsigned long m_uCurId;
    CRITICAL_SECTION m_cs;

    void LockedReset(unsigned long arg);
};

// FUNCTION: 009bc970
void ResetCurrentObj::LockedReset(unsigned long arg) {
    AutoLock lock(m_cs);
    if (m_pCurrent) {
        if ((unsigned char)(m_pCurrent->m_flags >> 1) & 1) {
            AncestorSlot* pSlot = m_pAncestor->FindSlot();
            pSlot->b = 0;
            pSlot->a = 0;
        }
        g_pEntryPoolMgr->DecRef(m_pCurrent, this);
        g_pEntryPoolMgr->RemoveAndFree(m_pCurrent);
        m_pCurrent = 0;
        m_uCurId = 0xffffffff;
    }
    if (m_pSub) {
        m_pSub->Reset(arg);
    }
}
