// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct S {
    char pad0[0x2c];
    int f_2c;
    char pad1[0x48];
    int f_78;
    char pad2[0xb4];
    char cs[24];
    int fn();
};
// FUNCTION: 009bcc70
int S::fn() {
    EnterCriticalSection(cs);
    int r = f_78 + f_2c;
    LeaveCriticalSection(cs);
    return r;
}
