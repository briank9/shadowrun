// STATUS: MATCH (automatch: twin of 005984f0)
// DOES: [Shared] Returns the address of the part at offset 0x1c of the object.
// gaia::State_Migrate::vf08
struct S_005984f0 { char* vf08(); };
// FUNCTION: 00593630
char* S_005984f0::vf08() { return (char*)this + 0x1c; }
