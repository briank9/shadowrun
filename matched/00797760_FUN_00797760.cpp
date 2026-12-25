// STATUS: MATCH
// DOES: [Math] Limits a number to the range from the second to the third argument.
// FUNCTION: 00797760
int __cdecl FUN_00797760(int x, int lo, int hi)
{
    if (x < lo) return lo;
    if (x > hi) return hi;
    return x;
}
