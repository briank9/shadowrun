// STATUS: MATCH (automatch: twin of 0059c580)
// DOES: [Network] Returns the address of the part at offset 0x168 of the object.
// gaia::Encounter::vf08
struct S_0059c580 { char* vf08(); };
// FUNCTION: 0066a4b0
char* S_0059c580::vf08() { return (char*)this + 0x168; }
