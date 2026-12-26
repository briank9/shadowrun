// STATUS: MATCH
// DOES: [Physics] Returns the exclusive or of three values: of two bodies the one that is not given.
// NAME: Pointer_GetOther_00abdc70
// FUNCTION: 00abdc70
unsigned Havok_FUN_00abdc70(unsigned a, unsigned b, unsigned c)
{
    return a ^ b ^ c;
}
