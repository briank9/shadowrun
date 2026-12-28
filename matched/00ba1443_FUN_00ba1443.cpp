// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Counts up the value at +0x04 of the argument in a thread-safe way; virtual function 00 in the vtable 00ff2b2c.
// NAME: Xui_Value_Advance_00ba1443
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);
// FUNCTION: 00ba1443
void __stdcall FUN_00ba1443(int p)
{
    InterlockedIncrement((long*)(p + 4));
}
