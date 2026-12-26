// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one reference to a sound state less; at zero it is taken out of the table and destroyed. Returns the number of references left.
// NAME: Wwise::State_Release_009ab170
// FUNCTION: 009ab170

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct CAkLock {
    char pad[0x18];
    __forceinline void Lock() { EnterCriticalSection(this); }
    __forceinline void Unlock() { LeaveCriticalSection(this); }
};

struct CAkAutoLock {
    CAkLock* m_pLock;
    __forceinline CAkAutoLock(CAkLock& r) : m_pLock(&r) { m_pLock->Lock(); }
    __forceinline ~CAkAutoLock() { m_pLock->Unlock(); }
};

struct MapInner {
    void Unset(unsigned int id);
};

struct IndexBucket {
    CAkLock m_IndexLock;
    MapInner m_map;
    __forceinline void RemoveID(unsigned int id) {
        CAkAutoLock lock(m_IndexLock);
        m_map.Unset(id);
    }
};

struct GlobalIndex {
    char pad[0x9c];
    IndexBucket m_idx;
};

extern GlobalIndex* g_pIndex;
extern long g_DefaultPoolId;
extern "C" int __cdecl AK_Free(long poolId, void* p);

struct Obj {
    virtual void Destroy(int flag);
    long m_lRef;
    int m_pad08;
    unsigned int m_key;

    long Release();
};

long Obj::Release() {
    CAkAutoLock lock(g_pIndex->m_idx.m_IndexLock);
    long lRef = --m_lRef;
    if (!lRef) {
        g_pIndex->m_idx.RemoveID(m_key);
        Destroy(1);
        AK_Free(g_DefaultPoolId, this);
    }
    return lRef;
}
