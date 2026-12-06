// STATUS: 55.9% the compiler keeps the imm store f0=1 after the zero stores (orig: f0c=0, f0=1, f10=0, f14=0 then the IAT call); reorder unsolved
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
    f10 = 0;
    f14 = 0;
    InitializeCriticalSection(cs_18);
    return this;
}
