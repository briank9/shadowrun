// STATUS: MATCH
// FLAGS: /O1 /Gy
struct S { int a; int b; int c; int __thiscall f(); };
// FUNCTION: 00bab5eb
int __thiscall S::f() { return --c; }
