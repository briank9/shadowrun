// STATUS: MATCH
// DOES: [Containers] Creates an empty linked list: gets its start entry, sets the count to zero and sets up the critical section that protects it.
// Ctor-like Init: member at +4 = result of a cdecl helper (0x4bd340), +8 = 0, InitializeCriticalSection(this+0xc) (stdcall import), returns this.
void* Lock_AllocHelper();
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
struct Lock {
    int pad_0;
    void* f4;
    int f8;
    char cs[24];
    Lock* Init();
};
// FUNCTION: 00723c80
Lock* Lock::Init() {
    f4 = Lock_AllocHelper();
    f8 = 0;
    InitializeCriticalSection(cs);
    return this;
}
