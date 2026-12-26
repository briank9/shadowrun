// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 00997760
// STATUS: MATCH
// DOES: [Audio] Deleting destructor of the manager of the sound banks: destroys its locks and file reader and frees the memory if asked to.
// NAME: Wwise::BankMgr_DeletingDestructor
struct CRITICAL_SECTION { char pad[0x18]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION*);
void __cdecl AkFree(void* p, unsigned long sz);

struct Base {
    virtual ~Base() {}
};
struct Lock {
    CRITICAL_SECTION cs;
    ~Lock() { DeleteCriticalSection(&cs); }
};
struct Sub {
    char pad[0x54];
    ~Sub();
};
struct Derived : public Base {
    Lock m_lock4;      // 0x04
    Sub m_sub1c;       // 0x1c
    Lock m_lock70;     // 0x70
    Lock m_lock88;     // 0x88
    Lock m_locka0;     // 0xa0
    char padb8[0x58];
    virtual ~Derived();
    static void operator delete(void* p, unsigned int sz) { AkFree(p, sz); }
};
Derived::~Derived() {
}
