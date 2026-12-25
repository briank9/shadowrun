// STATUS: MATCH (automatch: twin of 0059c4d0)
// DOES: [Rendering] Returns the address of the part at offset 0xc0 of the object.
// gaia::Encounter::vf66
struct S_0059c4d0 { char* vf66(); };
// FUNCTION: 005135c0
char* S_0059c4d0::vf66() { return (char*)this + 0xc0; }
