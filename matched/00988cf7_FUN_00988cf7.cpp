// STATUS: MATCH
// FUNCTION: 00988cf7
struct S { int a, b, c; };
static __declspec(noinline) int GetC(S* s) { return s->c; }
int Caller1(S* x, S* y) { return GetC(x) + GetC(y); }
