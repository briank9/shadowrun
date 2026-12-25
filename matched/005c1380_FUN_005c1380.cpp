// STATUS: MATCH
// DOES: [Containers] Adds the number of 4-byte entries between the first argument and the second argument to the first 32-bit value of the third argument.
// FUNCTION: 005c1380
void __cdecl FUN_005c1380(int a, int b, int* out)
{
    *out += (b - a) >> 2;
}
