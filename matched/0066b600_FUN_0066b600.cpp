// STATUS: MATCH
// DOES: [Math] Returns whether a 64-bit number is less than a 32-bit one; both are compared without sign, after the second was extended with its sign.
// FUNCTION: 0066b600
int __cdecl FUN_0066b600(void* p, int v)
{
    return *(unsigned __int64*)p < (unsigned __int64)(__int64)v;
}
