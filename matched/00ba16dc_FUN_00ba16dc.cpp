// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);
// FUNCTION: 00ba16dc
void __stdcall FUN_00ba16dc(int p)
{
    InterlockedIncrement((long*)(p + 4));
}
