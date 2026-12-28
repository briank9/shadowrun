// STATUS: MATCH
// FUNCTION: 009b5bf0
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells all buses that this one lowers what to do now, by its state: start, pause or stop lowering.
// NAME: Wwise::Bus_UpdateDuckingTargets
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

struct Target {
    virtual void V0();
    virtual void V4();
    virtual void V8();

    unsigned long m_refCount;
    Target* m_pNext;
    unsigned long m_id;

    void Audio_SetNodeVolumeParamById(unsigned long id, unsigned long a, unsigned long b);
    void Audio_FindOrCreateNodeAndNotify(unsigned long id, unsigned long a, unsigned long b, unsigned long c);
    void Audio_SetNodeVolumeById(unsigned long id);
};

struct HashTable {
    CRITICAL_SECTION m_cs;
    Target* m_buckets[31];

    __forceinline Target* FindNoLock(unsigned long id) {
        Target* p = m_buckets[id % 31];
        while (p && p->m_id != id) {
            p = p->m_pNext;
        }
        return p;
    }

    __forceinline Target* GetPtrAndAddRef(unsigned long id) {
        EnterCriticalSection(&m_cs);
        Target* p = FindNoLock(id);
        if (p) {
            p->m_refCount++;
            LeaveCriticalSection(&m_cs);
            return p;
        }
        LeaveCriticalSection(&m_cs);
        return 0;
    }
};

struct GlobalMgr {
    unsigned long m_0;
    HashTable m_table;
};

extern GlobalMgr* g_pGlobalMgr;

struct CbNode {
    CbNode* pNext;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    unsigned long m_10;
    unsigned long m_14;
};

struct CallbackMgr {
    unsigned char pad0[0xc];
    unsigned long m_c;
    unsigned char pad10[0x64];
    int m_type;
    CbNode* m_pFirst;

    void Callbacks_DispatchPendingByType();
};

void CallbackMgr::Callbacks_DispatchPendingByType() {
    for (CbNode* p = m_pFirst; p != 0; p = p->pNext) {
        Target* pTarget = g_pGlobalMgr->m_table.GetPtrAndAddRef(p->m_4);
        if (pTarget) {
            switch (m_type) {
            case 0:
                pTarget->Audio_SetNodeVolumeParamById(m_c, p->m_10, p->m_14);
                break;
            case 1:
                pTarget->Audio_FindOrCreateNodeAndNotify(m_c, p->m_8, p->m_c, p->m_14);
                break;
            case 2:
                pTarget->Audio_SetNodeVolumeById(m_c);
                break;
            }
            pTarget->V8();
        }
    }
}
