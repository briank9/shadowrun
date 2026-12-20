// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009de2d0
// STATUS: 34.4%
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION*);
void AkFreeSize(void* p, unsigned int sz);
struct Lock {
    char m_cs[0x18];
    ~Lock() {
        DeleteCriticalSection((_RTL_CRITICAL_SECTION*)m_cs);
    }
};
struct Base1 {
    virtual void v0();
    int pad4;
};
struct Base2 {
    virtual ~Base2() {}
    char pad[0x38];
    Lock m_lock1;
    char pad2[0x3c];
};
struct Base3 {
    Lock m_lock2;
    virtual ~Base3() {}
};
struct Derived : public Base1, public Base2, public Base3 {
    char rest[0x14];
    virtual ~Derived();
    void operator delete(void* p) { AkFreeSize(p, 0xc8); }
};
Derived::~Derived() {}
