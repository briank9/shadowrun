// STATUS: MATCH (autostub)
// DOES: [AI] Returns the address of the part at offset 0x300 of the object; virtual function 161 of sr::srAI and 1 more class.
// sr::srAI::vfA1
struct S_00779160 { char* vfA1(); };
// FUNCTION: 00779160
char* S_00779160::vfA1() { return (char*)this + 0x300; }
