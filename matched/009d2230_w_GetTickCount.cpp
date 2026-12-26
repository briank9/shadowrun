// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Calls the system or library function GetTickCount, stores the result of GetTickCount at +0x1c of the object, sets +0x18 to 3 and returns 1.
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct S {
    char pad[0x18];
    int state;
    unsigned long tick;
    int w_GetTickCount();
};
// FUNCTION: 009d2230
int S::w_GetTickCount() { tick = GetTickCount(); state = 3; return 1; }
