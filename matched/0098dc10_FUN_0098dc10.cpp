// STATUS: MATCH
// FUNCTION: 0x0098dc10
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Pair { volatile int a; volatile int b; bool f() { return a == b; } };
bool (Pair::*p_keep)() = &Pair::f;
