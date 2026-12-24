// STATUS: MATCH
// DOES: [Core] Sets the 4 bit count in bits 24 to 27 of a flag word; a count that is not 0 is raised by one when bit 31 is set or the count is at least 3.
// FLAGS: /O2 /Gy
// FUNCTION: 00401d70
struct Flags { union { unsigned int v; struct { unsigned int low : 24; unsigned int count : 4; unsigned int b28 : 3; unsigned int top : 1; }; }; void SetCount(int n); };
void Flags::SetCount(int n) { count = n; if (n && ((v & 0x80000000) == 0x80000000 || n >= 3)) count++; }
