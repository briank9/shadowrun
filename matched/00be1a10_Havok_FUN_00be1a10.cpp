// STATUS: MATCH
// DOES: [Physics] Subtracts 16 from the value at +0x00 of the value in eax.
// NAME: Havok_Value_Advance_00be1a10
// FUNCTION: 00be1a10
static __declspec(noinline) void Sub16(int* p) { *p -= 16; }
void Caller1(int* x, int* y) { Sub16(x); Sub16(y); }
