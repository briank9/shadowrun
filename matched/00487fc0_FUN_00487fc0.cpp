// STATUS: MATCH
// NAME: Crypto_AcquireContext
// DOES: [Core] Opens the Windows encryption service that delivers secure random numbers.
extern "C" __declspec(dllimport) void __stdcall ImportFn5(const void*, int, int, int, unsigned);
extern char g_126e4c0[];

// FUNCTION: 00487fc0
void __cdecl FUN_00487fc0()
{
    ImportFn5(g_126e4c0, 0, 0, 1, 0xf0000000);
}
