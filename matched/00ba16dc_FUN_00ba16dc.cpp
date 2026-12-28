// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Counts up the value at +0x04 of the argument in a thread-safe way; virtual function 00 in the vtable 00ff2b48.
// NAME: Xui_Value_Advance_00ba16dc
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);
// FUNCTION: 00ba16dc
void __stdcall FUN_00ba16dc(int p)
{
    InterlockedIncrement((long*)(p + 4));
}
