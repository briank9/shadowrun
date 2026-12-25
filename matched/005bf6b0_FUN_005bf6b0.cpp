// STATUS: MATCH
// DOES: [Containers] Adds the number of 4-byte entries between the first argument and the second argument to the first 32-bit value of the third argument.
// FUNCTION: 005bf6b0
void __cdecl FUN_005bf6b0(int a, int b, int* out)
{
    *out += (b - a) >> 2;
}
