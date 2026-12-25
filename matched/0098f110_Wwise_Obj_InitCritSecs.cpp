// STATUS: MATCH (cl 13.10)
// DOES: [Audio] Wwise: creates the monitor, the part that watches the sound system, with its locks and without a thread.
// FUNCTION: 0x0098f110
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION* lpCriticalSection);

struct CAkLock {
    CRITICAL_SECTION m_cs;
    CAkLock() { InitializeCriticalSection(&m_cs); }
};

struct SubList {
    int a;
    int b;
    int c;
    int pad;
    int d;
    SubList() : a(0), b(0), c(0), d(-1) {}
};

struct Base1 {
    virtual void VfA() {}
};

struct Base2 {
    virtual void VfB() {}
};

struct Obj : public Base1, public Base2 {
    int m_08;
    int m_0c;
    int m_10;
    int m_pad1[3];
    SubList m_list20;
    CAkLock m_lock34;
    CAkLock m_lock4c;
    int m_pad2[2];
    int m_6c;
    int m_pad3[2];
    CAkLock m_lock78;
    CAkLock m_lock90;
    int m_a8;

    Obj();
};

Obj::Obj()
    : m_6c(0)
    , m_a8(0)
{
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
}
