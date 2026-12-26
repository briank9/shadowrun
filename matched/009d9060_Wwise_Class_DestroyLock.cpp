// STATUS: MATCH
// FUNCTION: 0x009d9060
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Deleting destructor: destroys the lock at +0x24; frees the memory of the object if asked to and returns it.

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
struct Lock {
    char cs[0x18];
    ~Lock() { DeleteCriticalSection(cs); }
};
struct Obj {
    char pad[0x24];
    Lock lock;
};
void trigger(Obj* p) { delete p; }
