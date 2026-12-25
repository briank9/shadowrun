// STATUS: MATCH
// DOES: [Audio] Destroys an object of 60 bytes of the sound library with its lock and hands its memory back if asked to, which does nothing in this version.
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
void FreeSized(void* p, unsigned int sz);
extern void* g_vtbl;
struct Derived {
    void* vtbl;
    char pad[0x20];
    char cs[24];
    void* sdd(unsigned int flags);
};
// FUNCTION: 0098ca50
void* Derived::sdd(unsigned int flags) {
    DeleteCriticalSection(cs);
    vtbl = &g_vtbl;
    if (flags & 1) FreeSized(this, 0x3c);
    return this;
}
