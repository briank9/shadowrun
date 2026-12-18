// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 00997760
// STATUS: 85.2%
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION*);
void AkFreeSize(void* p, unsigned int sz);
struct Lock {
    char m_cs[0x18];
    ~Lock() {
        DeleteCriticalSection((_RTL_CRITICAL_SECTION*)m_cs);
    }
};
struct Sub {
    char pad[0x54];
    ~Sub();
};
struct Base {
    Lock m_lock0;
    virtual ~Base() {}
};
struct Derived : public Base {
    Sub m_sub;
    Lock m_lock1;
    Lock m_lock2;
    Lock m_lock3;
    char m_rest[0x58];
    virtual ~Derived();
    void operator delete(void* p) { AkFreeSize(p, 0x110); }
};
Derived::~Derived() {}
