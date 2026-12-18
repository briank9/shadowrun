// STATUS: MATCH
struct S { int off; char* __thiscall f(); };
// FUNCTION: 00af6320
char* __thiscall S::f() { return (char*)this + off + 0x10; }
