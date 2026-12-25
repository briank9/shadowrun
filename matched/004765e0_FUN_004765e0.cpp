// STATUS: MATCH
// DOES: [Data] Sets the byte at offset 0 of the object behind the pointer at offset 0 of the object behind the pointer at offset 0 to 1.
struct S { char** pp; void __thiscall f(); };
// FUNCTION: 004765e0
void __thiscall S::f() { **pp = 1; }
