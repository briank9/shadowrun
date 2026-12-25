// STATUS: MATCH (autostub)
// DOES: [Game modes] Returns the 32-bit value at offset 0x428 of the object; virtual function 162 of sr::srGameTypeExtraction.
// sr::srGameTypeExtraction::vfA2
struct S_007644a0 { int vfA2(); };
// FUNCTION: 007644a0
int S_007644a0::vfA2() { return *(int*)((char*)this + 0x428); }
