// STATUS: MATCH (shl 8 + add)
// DOES: [Containers] Returns the address of one entry of the array of 256-byte entries that starts at the given address.
// FUNCTION: 004e9210
int __cdecl FUN_004e9210(int a, int b)
{
    return (a << 8) + b;
}
