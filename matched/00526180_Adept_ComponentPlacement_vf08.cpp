// STATUS: MATCH (autostub)
// DOES: [Objects] Returns the address of the part at offset 0x18 of the object; virtual function 8 of Adept::ComponentPlacement.
// Adept::ComponentPlacement::vf08
struct S_00526180 { char* vf08(); };
// FUNCTION: 00526180
char* S_00526180::vf08() { return (char*)this + 0x18; }
