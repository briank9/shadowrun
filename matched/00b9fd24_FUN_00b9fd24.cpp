// STATUS: MATCH (unlisted_3961: InterlockedIncrement on field at +0x10, stdcall)
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

// FUNCTION: 00b9fd24
void __stdcall w_InterlockedIncrement_b9fd24(int p)
{
    InterlockedIncrement((long*)(p + 0x10));
}
