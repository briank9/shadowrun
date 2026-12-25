// STATUS: MATCH
// DOES: [Shared] Adds the second argument times 4 to the first 32-bit value of the given record.
// FUNCTION: 005c13a0
void __cdecl FUN_005c13a0(int* out, int n)
{
    *out += n * 4;
}
