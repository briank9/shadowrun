// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a pair of numbers to the list of the object, under the lock of the bank loader; returns 1, or 2 without memory.
// NAME: Wwise::Source_AddMedia
// FUNCTION: 009aa3c0

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct CAkLock {
    char pad[0x18];
    __forceinline void Lock() { EnterCriticalSection(this); }
    __forceinline void Unlock() { LeaveCriticalSection(this); }
};

struct LockMgr {
    int pad0;
    CAkLock m_lock;
};

extern LockMgr* g_pLockMgr;

struct Pair8 {
    unsigned int a;
    unsigned int b;
};

struct PairArray {
    unsigned int m_uReserved;
    Pair8* m_pItems;
    Pair8* m_pEnd;

    bool GrowArray(unsigned int in_uGrowBy);

    __forceinline Pair8* AddLast() {
        unsigned int cElements = (unsigned int)(m_pEnd - m_pItems);
        if (cElements >= m_uReserved) {
            if (!GrowArray(4) || cElements >= m_uReserved)
                return 0;
        }
        return m_pEnd++;
    }

    __forceinline Pair8* AddLast(const Pair8& in_rItem) {
        Pair8* pItem = AddLast();
        if (pItem) {
            *pItem = in_rItem;
        }
        return pItem;
    }
};

struct QueueObj {
    char pad[0x28];
    PairArray m_arr;

    int PushPair(unsigned int a, unsigned int b);
};

int QueueObj::PushPair(unsigned int a, unsigned int b) {
    CAkLock* pLock = &g_pLockMgr->m_lock;
    pLock->Lock();
    Pair8 item;
    item.a = a;
    item.b = b;
    if (m_arr.AddLast(item)) {
        pLock->Unlock();
        return 1;
    }
    pLock->Unlock();
    return 2;
}
