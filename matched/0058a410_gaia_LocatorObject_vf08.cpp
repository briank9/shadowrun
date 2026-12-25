// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the address of the part at offset 0xc of the object.
// gaia::LocatorObject::vf08
struct S_0058a410 { char* vf08(); };
// FUNCTION: 0058a410
char* S_0058a410::vf08() { return (char*)this + 0xc; }
