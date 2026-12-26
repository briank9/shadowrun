// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] When a game object is signed off: tells all sound objects that keep data for it, and removes its game values and switches.
// NAME: Wwise::GameObj_ReleaseNodeData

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

struct Listener {
    virtual void V0();
    virtual void V1();
    virtual void Release();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void Notify(void* pObj);

    long m_refCount;
    Listener* pNext;
    unsigned long m_key;
};

struct IdxMap {
    CRITICAL_SECTION m_cs;
    Listener* m_buckets[31];

    Listener* Find(unsigned long key) {
        Listener* n = m_buckets[key % 31];
        while (n && n->m_key != key) n = n->pNext;
        return n;
    }
    Listener* GetPtrAndAddRef(unsigned long key) {
EnterCriticalSection(&m_cs);
Listener* n = Find(key);
if (n) {
 n->m_refCount++;
LeaveCriticalSection(&m_cs);
 return n;
}
LeaveCriticalSection(&m_cs);
return 0;
}
};

struct SoundMgr {
    void RemoveEntries(void* pObj);
};

struct IdxMgr { unsigned long pad0; IdxMap m_idx; };
extern IdxMgr* g_pIdxMgr;
extern SoundMgr* g_pSoundMgr;

struct IdNode {
    IdNode* pNext;
    unsigned long id;
};

struct GameObj {
    unsigned long pad0;
    IdNode* m_pFirst;

    void Dispatch();
};

// FUNCTION: 009bb670
void GameObj::Dispatch() {
    for (IdNode* pNode = m_pFirst; pNode; pNode = pNode->pNext) {
        Listener* pListener = g_pIdxMgr->m_idx.GetPtrAndAddRef(pNode->id);
        if (pListener) {
            pListener->Notify(this);
            pListener->Release();
        }
    }
    g_pSoundMgr->RemoveEntries(this);
}
