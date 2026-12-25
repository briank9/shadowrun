// STATUS: MATCH (autostub)
// DOES: [AI] Returns the address of the part at offset 0x2fc of the object; virtual function 160 of sr::srAI and 1 more class.
// sr::srAI::vfA0
struct S_00779150 { char* vfA0(); };
// FUNCTION: 00779150
char* S_00779150::vfA0() { return (char*)this + 0x2fc; }
