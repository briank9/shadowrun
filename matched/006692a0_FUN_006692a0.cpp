// STATUS: MATCH
// DOES: [Math] Returns the address of the smaller one of two 64-bit numbers; the second one when they are equal.
// FUNCTION: 006692a0
double* __cdecl FUN_006692a0(double* a, double* b)
{
    if (*b > *a) return a;
    return b;
}
