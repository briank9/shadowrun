// STATUS: MATCH (automatch: twin of 005c4580)
// DOES: [Network] Returns the address of the part at offset 0x178 of the object.
// gaia::MoverAI::vf7E
struct S_005c4580 { char* vf7E(); };
// FUNCTION: 00659230
char* S_005c4580::vf7E() { return (char*)this + 0x178; }
