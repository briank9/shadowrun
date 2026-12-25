// STATUS: MATCH
// DOES: [Core] Adds the second argument times 0x24 to the first 32-bit value of the given record.
// FUNCTION: 005e8d80
void __cdecl FUN_005e8d80(int* out, int idx)
{
    *out += idx * 36;
}
