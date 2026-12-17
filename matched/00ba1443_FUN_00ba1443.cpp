// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);
// FUNCTION: 00ba1443
void __stdcall FUN_00ba1443(int p)
{
    InterlockedIncrement((long*)(p + 4));
}
