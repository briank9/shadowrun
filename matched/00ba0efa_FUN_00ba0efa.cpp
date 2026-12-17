// STATUS: MATCH (unlisted_3961: InterlockedIncrement on field at +0x4, stdcall)
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

// FUNCTION: 00ba0efa
void __stdcall w_InterlockedIncrement_ba0efa(int p)
{
    InterlockedIncrement((long*)(p + 0x4));
}
