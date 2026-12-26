// STATUS: MATCH (automatch: twin of 00b970ef)
// FLAGS: /O1 /Gy
// DOES: [UI] Counts up the value at +0x18 of the argument in a thread-safe way; virtual function 00 in the vtable 00ff2ac0.
// NAME: Xui_Value_Advance_00b9fe63
// FUNCTION: 00b9fe63
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

void __stdcall FUN_00b9fe63(int p)
{
    InterlockedIncrement((long*)(p + 0x18));
}
