// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a6c40
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the five tables of all sound objects by number, with their locks.
// NAME: Wwise::Index_dtor

struct CRITICAL_SECTION {
    int pad[6];
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION* lpCS);

struct Lock {
    CRITICAL_SECTION m_cs;
    ~Lock() { DeleteCriticalSection(&m_cs); }
};

struct Table {
    Lock m_lock;
    int pad[32];
};

struct Base {
    virtual ~Base() {}
};

struct Derived : Base {
    Table m_t0;
    Table m_t1;
    Table m_t2;
    Table m_t3;
    Table m_t4;
    virtual ~Derived();
};

Derived::~Derived() {}
