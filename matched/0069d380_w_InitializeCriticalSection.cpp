// STATUS: MATCH (volatile on the store after the misplaced one pins the order)
// DOES: [Core] Creates an empty queue with a lock at offset 0x18; the value at offset 0 is 1.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
struct CsObj {
    int f0;
    char pad_4[8];
    int f0c;
    int f10;
    int f14;
    char cs_18[0x18];
    CsObj* w_InitializeCriticalSection();
};
// FUNCTION: 0069d380
CsObj* CsObj::w_InitializeCriticalSection()
{
    f0c = 0;
    f0 = 1;
    *(volatile int*)&f10 = 0;
    f14 = 0;
    InitializeCriticalSection(cs_18);
    return this;
}
