// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Counts up the value at +0x18 of the argument in a thread-safe way; used by Obj_SetRefAndSlot and 4 more functions.
// FUNCTION: 00b970ef
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

void __stdcall w_InterlockedIncrement(int p)
{
    InterlockedIncrement((long*)(p + 0x18));
}
