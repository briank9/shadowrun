// STATUS: MATCH (from scratch: cdecl shift and mask)
// DOES: [Core] Returns the 12 bits from bit 15 on of a packed key.
// FUNCTION: 0052f470
int FUN_0052f470(int a)
{
    return (a >> 15) & 0xfff;
}
