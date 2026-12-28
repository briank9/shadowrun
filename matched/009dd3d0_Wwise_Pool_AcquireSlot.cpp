// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a stream to the list of an input device and gives it a number; returns 1, or 2 without memory.
// NAME: Wwise::Device_AddStream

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

struct SlotItem {
    char pad[0x7c];
    unsigned long m_id;
};

struct SlotArray {
    unsigned long m_ulReserved;
    SlotItem** m_pItems;
    SlotItem** m_pEnd;

    bool GrowArray(unsigned long in_uGrowBy);

    SlotItem** AddLast() {
        unsigned long ulLength = (unsigned long)(m_pEnd - m_pItems);
        if (ulLength >= m_ulReserved) {
            if (!GrowArray(8) || ulLength >= m_ulReserved) {
                return 0;
            }
        }
        return m_pEnd++;
    }
};

struct SlotPool {
    char pad0[0x1c];
    unsigned long m_1c;
    char pad20[0x20];
    SlotArray m_arr;
    CRITICAL_SECTION m_cs;
    char pad64[0x8];
    unsigned long m_6c;
    char pad70[0x18];
    unsigned long m_88;

    int AcquireSlot(SlotItem* pItem);
};

// FUNCTION: 009dd3d0
int SlotPool::AcquireSlot(SlotItem* pItem) {
    AutoLock lock(m_cs);
    SlotItem** pSlot = m_arr.AddLast();
    if (pSlot) {
        *pSlot = pItem;
        pItem->m_id = ++m_88;
        m_1c = m_6c;
        return 1;
    }
    return 2;
}
