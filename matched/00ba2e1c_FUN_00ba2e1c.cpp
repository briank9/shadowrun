// STATUS: MATCH
// DOES: [Math] Returns 1 when exactly one of two yes/no values is set.
// NAME: XuiGeom_Xor
// FUNCTION: 00ba2e1c
int __stdcall FUN_00ba2e1c(unsigned char a, unsigned char b)
{
    return (a == 0) ^ (b == 0);
}
