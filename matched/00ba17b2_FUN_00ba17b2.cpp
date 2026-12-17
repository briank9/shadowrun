// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);
// FUNCTION: 00ba17b2
void __stdcall FUN_00ba17b2(int p)
{
    InterlockedIncrement((long*)(p + 16));
}
