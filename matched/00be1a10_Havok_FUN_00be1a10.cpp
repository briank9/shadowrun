// STATUS: MATCH
// FUNCTION: 00be1a10
static __declspec(noinline) void Sub16(int* p) { *p -= 16; }
void Caller1(int* x, int* y) { Sub16(x); Sub16(y); }
