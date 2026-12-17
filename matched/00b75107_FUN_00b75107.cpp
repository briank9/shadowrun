// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b75107
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* addend);

void __stdcall FUN_00b75107(int p)
{
    InterlockedDecrement((long*)(p + 0x10));
}
