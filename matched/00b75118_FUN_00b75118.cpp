// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b75118
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* p);

void __stdcall FUN_00b75118(int p)
{
    InterlockedDecrement((long*)(p + 0x10));
}
