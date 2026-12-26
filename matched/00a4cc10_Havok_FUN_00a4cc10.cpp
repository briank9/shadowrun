// STATUS: MATCH
// DOES: [Reflection] Returns the bits that the value in eax shifted right by 4 times -1640531535 and the argument have in common.
// NAME: Havok_Get_Computed_00a4cc10
// FUNCTION: 00a4cc10
// Register-ABI: h arrives in eax, mask on the stack. Static helper + in-file caller give the convention.
static unsigned Havok_FUN_00a4cc10(unsigned h, unsigned mask) { return ((h >> 4) * 0x9e3779b1u) & mask; }
unsigned Caller_00a4cc10(unsigned h, unsigned mask) { return Havok_FUN_00a4cc10(h, mask); }
