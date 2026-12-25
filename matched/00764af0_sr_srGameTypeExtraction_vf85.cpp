// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the 32-bit value at offset 0x170 of the object.
// sr::srGameTypeExtraction::vf85
struct S_00764af0 { int vf85(); };
// FUNCTION: 00764af0
int S_00764af0::vf85() { return *(int*)((char*)this + 0x170); }
