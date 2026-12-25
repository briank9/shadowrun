// STATUS: MATCH
// DOES: [Containers] Adds the number of 4-byte entries between the first argument and the second argument to the first 32-bit value of the third argument.
// *acc += (b - a) >> 2   (cdecl, 3 args; sar gives the shift)
// FUNCTION: 00455da0
void FUN_00455da0(int a, int b, int* acc)
{
    *acc += (b - a) >> 2;
}
