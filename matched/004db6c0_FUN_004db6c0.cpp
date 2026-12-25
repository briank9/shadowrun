// STATUS: MATCH
// DOES: [Text] Copies at most the given number of characters into a wide text buffer of 16 characters.
extern "C" __declspec(dllimport) void __cdecl Imp_004db6c0(int, int, int, int);

// FUNCTION: 004db6c0
void __cdecl FUN_004db6c0(int a, int b, int c)
{
    Imp_004db6c0(a, 0x10, b, c);
}
