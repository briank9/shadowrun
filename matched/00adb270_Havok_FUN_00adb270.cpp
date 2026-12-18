// STATUS: MATCH
// FUNCTION: 00adb270
static __declspec(noinline) void Clear(char* p) { *p = 0; }
void Caller1(char* x, char* y) { Clear(x); Clear(y); }
