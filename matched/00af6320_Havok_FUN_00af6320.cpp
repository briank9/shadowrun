// STATUS: MATCH
// DOES: [Physics] Returns the address behind the used bytes of a block of agents.
// NAME: hkAgent1nSector_getEnd
struct S { int off; char* __thiscall f(); };
// FUNCTION: 00af6320
char* __thiscall S::f() { return (char*)this + off + 0x10; }
