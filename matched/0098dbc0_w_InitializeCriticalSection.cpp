// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
struct S {
    char pad0[0x8];
    int f_8;
    char pad1[0x8];
    char cs1[0x18];
    char cs2[0x18];
    S* w_InitializeCriticalSection();
};
// FUNCTION: 0098dbc0
S* S::w_InitializeCriticalSection() { f_8 = 0; InitializeCriticalSection(cs1); InitializeCriticalSection(cs2); return this; }
