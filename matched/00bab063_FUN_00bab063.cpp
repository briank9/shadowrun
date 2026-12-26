// STATUS: MATCH (unlisted_3963: InterlockedIncrement on field at +0x4, stdcall)
// FLAGS: /O1 /Gy
// DOES: [Image] Counts up the value at +0x04 of the argument in a thread-safe way; virtual function 00 in the vtable 00ff3660.
// NAME: Value_Advance_00bab063
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

// FUNCTION: 00bab063
void __stdcall w_InterlockedIncrement_bab063(int p)
{
    InterlockedIncrement((long*)(p + 0x4));
}
