// STATUS: MATCH
// DOES: [Core] Returns whether a number is 0x49 or 0x4a.

// FUNCTION: 0076a200
int __cdecl FUN_0076a200(int x)
{
    if (x == 0x49 || x == 0x4a) return 1;
    return 0;
}
