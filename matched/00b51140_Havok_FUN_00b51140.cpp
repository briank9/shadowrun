// STATUS: MATCH (unlisted_4830: lo <= a < hi test, cdecl, returns 0/1)
// DOES: [Physics] If the first argument is less than the second argument, returns 0; otherwise if the first argument is less than the third argument, returns 1; otherwise returns 0.
// FUNCTION: 00b51140
int F_00b51140(int a, int lo, int hi)
{
    if (a < lo || a >= hi) return 0;
    return 1;
}
