// STATUS: MATCH
// DOES: [Core] Returns the argument plus 0x1f shifted right by 5 bits.
// FUNCTION: 004385a0
unsigned int FUN_004385a0(unsigned int n)
{
    return (n + 0x1f) >> 5;
}
