// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Counts down the value at +0x10 of the argument in a thread-safe way.
// NAME: Xui_Value_Advance_00b75118
// FUNCTION: 00b75118
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* p);

void __stdcall FUN_00b75118(int p)
{
    InterlockedDecrement((long*)(p + 0x10));
}
