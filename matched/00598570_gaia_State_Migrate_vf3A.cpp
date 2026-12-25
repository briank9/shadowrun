// STATUS: MATCH (autostub)
// DOES: [AI] Returns the 32-bit value at offset 0x34 of the object; virtual function 58 of gaia::State and 72 more classes.
// gaia::State_Migrate::vf3A
struct S_00598570 { int vf3A(); };
// FUNCTION: 00598570
int S_00598570::vf3A() { return *(int*)((char*)this + 0x34); }
