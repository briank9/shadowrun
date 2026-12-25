// STATUS: MATCH
// DOES: [Audio] Returns whether the first 32-bit value of the object equals the 32-bit value at offset 4 of the object.
// FUNCTION: 0x0098dc10
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Pair { volatile int a; volatile int b; bool f() { return a == b; } };
bool (Pair::*p_keep)() = &Pair::f;
