// STATUS: MATCH (unlisted_3963: InterlockedIncrement on field at +0x4, stdcall)
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

// FUNCTION: 00bab063
void __stdcall w_InterlockedIncrement_bab063(int p)
{
    InterlockedIncrement((long*)(p + 0x4));
}
