// STATUS: MATCH
// FUNCTION: 00a5b830
static __declspec(noinline) unsigned Shr8(unsigned v) { return v >> 8; }
unsigned Caller1(unsigned x, unsigned y) { return Shr8(x) + Shr8(y); }
