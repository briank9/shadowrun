// STATUS: MATCH (automatch: twin of 007f98b0)
// DOES: [Core] Returns the address of the part at offset 0x32c of the object.
// sr::VTV::vf09
struct S_007f98b0 { char* vf09(); };
// FUNCTION: 008afd70
char* S_007f98b0::vf09() { return (char*)this + 0x32c; }
