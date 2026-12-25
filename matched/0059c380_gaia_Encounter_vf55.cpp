// STATUS: MATCH (autostub)
// DOES: [Teams] Returns the address of the part at offset 0x17c of the object.
// gaia::Encounter::vf55
struct S_0059c380 { char* vf55(); };
// FUNCTION: 0059c380
char* S_0059c380::vf55() { return (char*)this + 0x17c; }
