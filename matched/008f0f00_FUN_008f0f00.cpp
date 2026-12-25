// STATUS: MATCH (automatch: twin of 00779140)
// DOES: [Core] Returns the address of the part at offset 0x2f8 of the object.
// sr::srAI::vf9F
struct S_00779140 { char* vf9F(); };
// FUNCTION: 008f0f00
char* S_00779140::vf9F() { return (char*)this + 0x2f8; }
