// STATUS: MATCH
struct S { unsigned char fl; int __thiscall f(); };
// FUNCTION: 00b1ec00
int __thiscall S::f() { return fl & 1; }
