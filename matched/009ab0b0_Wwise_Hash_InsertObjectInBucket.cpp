// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a sound state with the given number and enters it into the table of states.
// NAME: Wwise::State_Create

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
void* __cdecl AkMalloc(unsigned long size, long poolId);

struct AutoLock {
    CRITICAL_SECTION* m_pCS;
    AutoLock(CRITICAL_SECTION& cs) : m_pCS(&cs) {
        EnterCriticalSection(m_pCS);
    }
    ~AutoLock() {
        LeaveCriticalSection(m_pCS);
    }
};

struct F16 { unsigned v; F16(int x) { v = (v & 0xffff0000) | (unsigned short)x; } };
struct BaseNode {
    virtual void ScalarDtor(int flags);
    unsigned long pad4;
    BaseNode* pNext;
    unsigned long m_key;

    BaseNode(unsigned long key);
};

struct G {     unsigned long m_10, m_14, m_18, m_1c;  struct F { unsigned a : 10; unsigned b : 6; F() : a(0), b(0) {} } f; G() { m_10 = 0; m_14 = 0; m_18 = 0; m_1c = 0; } };
struct DerivedNode : public BaseNode {
G g; unsigned long m_24; unsigned char m_28;
    virtual void ScalarDtor(int flags);
    DerivedNode(unsigned long key) : BaseNode(key), m_24(0), m_28(0) {}
    void* operator new(unsigned int size, long poolId) { return AkMalloc(size, poolId); }
};
struct NodeTable {
    CRITICAL_SECTION m_cs; BaseNode* m_buckets[31]; unsigned long m_count;
    __forceinline void Add(BaseNode* pNode) {
        AutoLock lock(m_cs);
        unsigned long idx = pNode->m_key % 31;
        pNode->pNext = m_buckets[idx]; m_buckets[idx] = pNode; m_count++;
    }
};
struct HashMgr { char pad0[0x9c]; NodeTable m_table; };
extern HashMgr* g_pHashMgr;

// FUNCTION: 009ab0b0
DerivedNode* __cdecl Hash_InsertObjectInBucket(unsigned long key) {
    DerivedNode* p = new (g_poolId) DerivedNode(key);
    if (!p) {
        return 0;
    }
    g_pHashMgr->m_table.Add(p);
    return p;
}
