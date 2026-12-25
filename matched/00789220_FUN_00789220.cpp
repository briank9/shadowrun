// STATUS: MATCH (automatch: twin of 00526180)
// DOES: [Shared] Returns the address of the part at offset 0x18 of the object.
// Adept::ComponentPlacement::vf08
struct S_00526180 { char* vf08(); };
// FUNCTION: 00789220
char* S_00526180::vf08() { return (char*)this + 0x18; }
