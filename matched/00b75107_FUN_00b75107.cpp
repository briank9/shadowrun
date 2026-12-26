// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Counts up the value at +0x10 of the argument in a thread-safe way.
// NAME: Xui_Value_Advance_00b75107
// FUNCTION: 00b75107
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* p);

void __stdcall FUN_00b75107(int p)
{
    InterlockedIncrement((long*)(p + 0x10));
}
