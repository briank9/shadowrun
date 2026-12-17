// STATUS: MATCH
struct Unl4764Shift { char pad_0[0x30]; int m30; unsigned Shr(unsigned a); };

// FUNCTION: 00a63ab0
unsigned Unl4764Shift::Shr(unsigned a) { unsigned x = a & 0x7fffffff; return x >> (32 - m30); }
