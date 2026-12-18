// STATUS: MATCH
struct S { char** pp; void __thiscall f(); };
// FUNCTION: 004765e0
void __thiscall S::f() { **pp = 1; }
