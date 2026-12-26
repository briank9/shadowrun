// STATUS: MATCH
// DOES: [Physics] If the first argument is at least the second argument, returns the second argument; otherwise returns the first argument.
// FUNCTION: 00b52690
long Havok_FUN_00b52690(long a, long b)
{
    return a < b ? a : b;
}
