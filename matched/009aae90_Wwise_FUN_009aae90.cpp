// STATUS: MATCH (from scratch: cdecl, returns *(*p)++ and decrements *n; /O1 gives inc and dec)
// FLAGS: /O1 /Gy
// DOES: [Audio] Counts up the value behind the first argument, counts down the value behind the second argument and returns the byte at +0x00 of the old value behind the first argument.
// NAME: Wwise_Value_Advance_009aae90
// FUNCTION: 009aae90
unsigned char F_009aae90(unsigned char** p, int* n) { unsigned char r = *(*p)++; --*n; return r; }
