// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b970ef
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

void __stdcall w_InterlockedIncrement(int p)
{
    InterlockedIncrement((long*)(p + 0x18));
}
