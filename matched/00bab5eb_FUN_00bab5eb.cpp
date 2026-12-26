// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Counts down the value at +0x08 of the object and returns the old value at +0x08 minus 1.
// NAME: Value_Advance_00bab5eb
struct S { int a; int b; int c; int __thiscall f(); };
// FUNCTION: 00bab5eb
int __thiscall S::f() { return --c; }
