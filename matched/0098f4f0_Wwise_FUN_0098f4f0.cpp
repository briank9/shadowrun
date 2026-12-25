// STATUS: MATCH (cl 13.10 /O2 /Gy; AutoLock + MaskList::Find + added-mask bit checks + virtual GetSub()->Release())
// DOES: [Audio] Wwise: adds a listener to the monitor or changes the kinds of messages it wants, and sends it the present state for new kinds.
// TARGET: 0x0098f4f0
// FUNCTION: 0x0098f4f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise_FUN_0098f4f0

typedef unsigned int uint32_t;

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

struct AutoLock {
    CRITICAL_SECTION* cs;
    AutoLock(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(cs); }
    ~AutoLock() { LeaveCriticalSection(cs); }
};

struct MaskNode {
    MaskNode* next; // 0x00
    int id;         // 0x04
    uint32_t mask;  // 0x08
};

struct ISub {
    virtual void Release() = 0; // 0x00
};

struct IGlobal {
    virtual void v0() = 0;      // 0x00
    virtual ISub* GetSub() = 0; // 0x04
};

extern IGlobal* g_pGlobal; // 0x0195b44c

struct MaskList {
    MaskNode* head;
    uint32_t* Find(int id) {
        for (MaskNode* n = head; n != 0; n = n->next) {
            if (n->id == id) {
                return &n->mask;
            }
        }
        return 0;
    }
    void Set(int id, uint32_t mask); // 0x98f3c0
};

struct AkMgr {
    unsigned char pad00[0x14];
    MaskList list;          // 0x14
    unsigned char pad18[0x1c];
    CRITICAL_SECTION cs;    // 0x34
    unsigned char pad4c[0x5c];
    uint32_t allMasks;      // 0xa8

    void Handle800(int id);     // 0x98e440
    void Handle2000(int id);    // 0x98e540
    void Handle20000(int id);   // 0x98dcb0
    void Handle100000(int id);  // 0x98dd50
    void Handle80000(int id);   // 0x98dde0

    void SetMask(int id, uint32_t mask);
};

void AkMgr::SetMask(int id, uint32_t mask) {
    AutoLock lock(&cs);
    uint32_t* existing = list.Find(id);
    uint32_t added;
    if (existing != 0) {
        added = mask - (*existing & mask);
        *existing = mask;
    } else {
        added = mask;
        list.Set(id, mask);
    }

    if (added & 0x800) {
        Handle800(id);
    }
    if (added & 0x2000) {
        Handle2000(id);
    }
    if (added & 0x20000) {
        Handle20000(id);
    }
    if (added & 0x100000) {
        if (g_pGlobal->GetSub() != 0) {
            g_pGlobal->GetSub()->Release();
        }
        Handle100000(id);
    }
    if (added & 0x80000) {
        if (g_pGlobal->GetSub() != 0) {
            g_pGlobal->GetSub()->Release();
        }
        Handle80000(id);
    }
    allMasks |= mask;
}
