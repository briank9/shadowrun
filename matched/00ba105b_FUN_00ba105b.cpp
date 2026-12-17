// STATUS: MATCH (automatch: twin of 00b970ef)
// FLAGS: /O1 /Gy
// FUNCTION: 00ba105b
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

void __stdcall FUN_00ba105b(int p)
{
    InterlockedIncrement((long*)(p + 0x18));
}
