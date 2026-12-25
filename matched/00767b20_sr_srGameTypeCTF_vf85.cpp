// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the 32-bit value at offset 0x170 of the object.
// sr::srGameTypeCTF::vf85
struct S_00767b20 { int vf85(); };
// FUNCTION: 00767b20
int S_00767b20::vf85() { return *(int*)((char*)this + 0x170); }
