// STATUS: MATCH
// DOES: [Containers] Creates an empty linked list: gets its start entry, sets the count to zero and the value at offset 0xc to -1 and sets up the critical section that protects it.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
struct Lock {
    int pad_0;
    void* f4;
    int f8;
    int fc;
    char cs_10[0x18];
    void* Create();
    Lock* InitObject();
};
// FUNCTION: 004f8610
Lock* Lock::InitObject() {
    f4 = Create();
    f8 = 0;
    fc = -1;
    InitializeCriticalSection(cs_10);
    return this;
}
