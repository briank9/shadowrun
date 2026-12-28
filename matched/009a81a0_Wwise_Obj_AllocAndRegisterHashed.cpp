// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a sound event and enters it into the table of events.
// NAME: Wwise::Event_CreateAndRegister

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

extern long g_poolId;
extern void* AkMalloc(unsigned int size, long poolId);

struct BaseObj {
    void* m_p4;
    BaseObj* m_pNext;
    unsigned long m_id;
    BaseObj(unsigned long id);
    virtual void Vf0();
};

struct P3 { void* a; void* b; void* c; P3() : a(0), b(0), c(0) {} };
struct DerivedObj : public BaseObj {
    P3 m;
    DerivedObj(unsigned long id) : BaseObj(id) {}
    virtual void Vf0();
};

inline void* operator new(unsigned int size, long poolId) {
    return AkMalloc(size, poolId);
}

struct HashTable {
    CRITICAL_SECTION m_cs;
    DerivedObj* m_buckets[31];
    unsigned long m_count;

    void Add(DerivedObj* p) {
        EnterCriticalSection(&m_cs);
        unsigned int idx = p->m_id % 31;
        p->m_pNext = m_buckets[idx];
        m_buckets[idx] = p;
        m_count++;
        LeaveCriticalSection(&m_cs);
    }
};

struct Mgr {
    char pad[0x134];
    HashTable m_table;
};

extern Mgr* g_pMgr;

// FUNCTION: 009a81a0
DerivedObj* Obj_AllocAndRegisterHashed(unsigned long id) {
    DerivedObj* p = new (g_poolId) DerivedObj(id);
    if (p) {
        g_pMgr->m_table.Add(p);
    }
    return p;
}
