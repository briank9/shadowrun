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

extern "C" {
    __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION*);
}

struct IBase1 {
    virtual void V1() = 0;
    unsigned long pad4;
};

struct IBase2 {
    virtual void V2();
};

struct IBase3 {
    virtual void V3();
};

struct BaseObj : public IBase1, public IBase2 {
    char pad0c[0x38];
    CRITICAL_SECTION m_cs;
    char pad5c[0x18];
    unsigned long m_74;
    char pad78[0x10];
    unsigned long m_88;
    unsigned long pad8c;
    unsigned long m_flags : 1;
    unsigned long m_f1 : 1;
    unsigned long m_f2 : 1;
    unsigned long m_f3 : 3;
    unsigned long m_f6 : 1;
    unsigned long m_f7 : 1;
    unsigned long pad94;

    BaseObj() {
        InitializeCriticalSection(&m_cs);
        m_88 = 0;
        m_f7 = 0;
        m_f6 = 1;
    }
};

struct DerivedObj : public BaseObj, public IBase3 {
    char pad9c[0x24];
    unsigned long m_c0;
    unsigned long m_c4;
    unsigned long m_c8;

    virtual void V1();
    virtual void V2();
    virtual void V3();

    DerivedObj();
};

// FUNCTION: 009dc170
DerivedObj::DerivedObj()
    : m_c0(0)
    , m_c4(0)
    , m_c8(0)
{
    m_74 = 0;
    m_flags = 1;
    m_f1 = 0;
    m_f2 = 0;
}
