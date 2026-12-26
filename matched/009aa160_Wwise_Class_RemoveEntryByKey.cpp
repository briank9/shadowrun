// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds an entry by its key in the list of the object and removes it, under the lock of the bank loader.
// NAME: Wwise::Event_RemoveActionsOfBank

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

struct LockHolder {
    int pad00;
    CRITICAL_SECTION m_cs;
};
extern LockHolder* g_lock;

struct Entry8 {
    unsigned int key;
    int val;
};

struct EntryArr {
    Entry8* m_pItems;
    Entry8* m_pEnd;

    __forceinline void Erase(Entry8* it) {
        Entry8* last = m_pEnd - 1;
        while (it < last) {
            *it = *(it + 1);
            ++it;
        }
        --m_pEnd;
    }
};

struct Owner {
    char pad00[0x2c];
    EntryArr m_arr;

    int RemoveEntryByKey(unsigned int key);
};

// FUNCTION: 009aa160
int Owner::RemoveEntryByKey(unsigned int key) {
    CRITICAL_SECTION* cs = &g_lock->m_cs;
    EnterCriticalSection(cs);
    for (Entry8* it = m_arr.m_pItems; it != m_arr.m_pEnd; ++it) {
        if (it->key == key) {
            m_arr.Erase(it);
            break;
        }
    }
    LeaveCriticalSection(cs);
    return 1;
}
