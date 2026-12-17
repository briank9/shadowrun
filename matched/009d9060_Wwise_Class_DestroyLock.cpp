// STATUS: MATCH
// FUNCTION: 0x009d9060
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
