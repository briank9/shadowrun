// STATUS: MATCH (automatch: twin of 00b970ef)
// FLAGS: /O1 /Gy
// DOES: [UI] Counts up the value at +0x18 of the argument in a thread-safe way; virtual function 00 in the vtable 00ff2af4.
// NAME: Xui_Value_Advance_00ba105b
// FUNCTION: 00ba105b
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

void __stdcall FUN_00ba105b(int p)
{
    InterlockedIncrement((long*)(p + 0x18));
}
