// STATUS: MATCH
// ADDRESS: 0x00a06ec0
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct IAlloc {
    virtual void* Malloc(unsigned int sz) = 0;
};
struct Base {
    virtual void v0();
    unsigned char cs[0x18];
    Base() { InitializeCriticalSection(cs); }
};
struct Derived : Base {
    unsigned char pad[16];
    virtual void v0();
    Derived() {}
};
// FUNCTION: 0x00a06ec0
void* __cdecl Wwise_FUN_00a06ec0(IAlloc* pAlloc) {
    void* p = pAlloc->Malloc(sizeof(Derived));
    if (p)
        return new (p) Derived();
    return 0;
}
