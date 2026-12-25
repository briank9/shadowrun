// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of the array of 65536-byte entries that starts at the given address.
// FUNCTION: 007a5f10
int __stdcall FUN_007a5f10(int a, int b)
{
    return (a << 16) + b;
}
