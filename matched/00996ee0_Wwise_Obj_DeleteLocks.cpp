// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 00996ee0
// STATUS: MATCH
// DOES: [Audio] Destroys the manager of the sound banks with its four locks and its file reader.
// NAME: Wwise::BankMgr_dtor_00996ee0
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
struct Sub {
    char pad[0x54];
    void Destroy();
};
struct Base {
    virtual ~Base() {}
    char cs0[0x18];
    Sub sub;
    char cs1[0x18];
    char cs2[0x18];
    char cs3[0x18];
};
struct Derived : public Base {
    ~Derived();
};
Derived::~Derived() {
    DeleteCriticalSection(cs3);
    DeleteCriticalSection(cs2);
    DeleteCriticalSection(cs1);
    sub.Destroy();
    DeleteCriticalSection(cs0);
}
