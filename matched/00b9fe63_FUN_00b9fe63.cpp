// STATUS: MATCH (automatch: twin of 00b970ef)
// FLAGS: /O1 /Gy
// FUNCTION: 00b9fe63
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

void __stdcall FUN_00b9fe63(int p)
{
    InterlockedIncrement((long*)(p + 0x18));
}
