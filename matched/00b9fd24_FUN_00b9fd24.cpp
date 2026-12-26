// STATUS: MATCH (unlisted_3961: InterlockedIncrement on field at +0x10, stdcall)
// FLAGS: /O1 /Gy
// DOES: [UI] Counts up the value at +0x10 of the argument in a thread-safe way; virtual function 00 in the vtable 00ff22f4.
// NAME: Xui_Value_Advance_00b9fd24
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

// FUNCTION: 00b9fd24
void __stdcall w_InterlockedIncrement_b9fd24(int p)
{
    InterlockedIncrement((long*)(p + 0x10));
}
