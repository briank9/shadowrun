// STATUS: MATCH
// DOES: [Physics] Returns the value in eax shifted right by 8.
// NAME: Havok_Get_Computed_00a5b830
// FUNCTION: 00a5b830
static __declspec(noinline) unsigned Shr8(unsigned v) { return v >> 8; }
unsigned Caller1(unsigned x, unsigned y) { return Shr8(x) + Shr8(y); }
