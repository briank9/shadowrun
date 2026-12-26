// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00a06ec0
// STATUS: MATCH
// DOES: [Audio] Creates the parameters of the room reverb effect in new memory.
// NAME: Wwise::RoomVerbParams_Create

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
inline void* operator new(unsigned int, void* p) { return p; }

struct Alloc {
    virtual void* Malloc(unsigned int sz);
};

struct Base {
    unsigned char cs[24];
    Base() { InitializeCriticalSection(cs); }
    virtual void V0();
};

struct Derived : Base {
    unsigned char pad[16];
    Derived() {}
    virtual void V0();
};

Derived* __cdecl Create(Alloc* alloc) {
    void* p = alloc->Malloc(sizeof(Derived));
    if (p) {
        return new (p) Derived();
    }
    return 0;
}
