// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct S {
    char pad[0x18];
    int state;
    unsigned long tick;
    int w_GetTickCount();
};
// FUNCTION: 009d2230
int S::w_GetTickCount() { tick = GetTickCount(); state = 3; return 1; }
