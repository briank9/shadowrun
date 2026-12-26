// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Audio] Counts up the value behind the first argument, counts down the value behind the second argument and returns the byte at +0x00 of the old value behind the first argument.
// NAME: Wwise_Value_Advance_009ba550
// FUNCTION: 009ba550
unsigned char Fn(unsigned char** pp, int* c) { unsigned char v = **pp; ++*pp; --*c; return v; }
