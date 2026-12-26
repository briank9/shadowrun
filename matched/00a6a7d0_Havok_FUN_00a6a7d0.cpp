// STATUS: MATCH
// DOES: [Physics] If the first argument is at most the second argument, returns the second argument; otherwise returns the first argument.
// FUNCTION: 00a6a7d0
long Havok_FUN_00a6a7d0(long a, long b)
{
    return a > b ? a : b;
}
