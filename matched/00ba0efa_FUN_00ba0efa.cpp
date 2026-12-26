// STATUS: MATCH (unlisted_3961: InterlockedIncrement on field at +0x4, stdcall)
// FLAGS: /O1 /Gy
// DOES: [UI] Counts up the value at +0x04 of the argument in a thread-safe way; virtual function 00 in the vtable 00ff231c.
// NAME: Xui_Value_Advance_00ba0efa
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

// FUNCTION: 00ba0efa
void __stdcall w_InterlockedIncrement_ba0efa(int p)
{
    InterlockedIncrement((long*)(p + 0x4));
}
