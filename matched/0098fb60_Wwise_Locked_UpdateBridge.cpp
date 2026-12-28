// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Empties the queue of orders without carrying them out; for an event that waits, its playing id and its reference are given up.
// NAME: Wwise::AudioMgr_DropQueue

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
    void* __cdecl memcpy(void*, const void*, unsigned int);
}
#pragma intrinsic(memcpy)

struct AutoLock {
    CRITICAL_SECTION* m_pCS;
    AutoLock(CRITICAL_SECTION& cs) : m_pCS(&cs) {
        EnterCriticalSection(m_pCS);
    }
    ~AutoLock() {
        LeaveCriticalSection(m_pCS);
    }
};

struct MsgTarget {
    virtual void V0();
    virtual void V4();
    virtual void Release();
};

struct MsgBuf {
    unsigned short size;
    unsigned short type;
    MsgTarget* pTarget;
    char pad8[0x14];
    unsigned long id;
    char pad20[0x1c];
};

struct Registry {
    void Unregister(unsigned long id);
};

extern Registry* g_pRegistry;

struct RingQueue {
    char pad0[0xc];
    unsigned long m_c;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;

    void* Peek();
    void Advance(unsigned long size);

    bool IsEmpty() const {
        return m_c == m_14 && m_10 == m_18;
    }
};

struct Bridge {
    unsigned long pad0;
    CRITICAL_SECTION m_cs;
    RingQueue m_queue;

    void Update();
};

// FUNCTION: 0098fb60
void Bridge::Update() {
    AutoLock lock(m_cs);
    RingQueue* pQ = &m_queue;
    while (!pQ->IsEmpty()) {
        unsigned short* pSrc = (unsigned short*)pQ->Peek();
        unsigned short size = *pSrc;
        MsgBuf msg;
        memcpy(&msg, pSrc, size);
        pQ->Advance(size);
        if (msg.type == 1) {
            g_pRegistry->Unregister(msg.id);
            msg.pTarget->Release();
        }
    }
}
