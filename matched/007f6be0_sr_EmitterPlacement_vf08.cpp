// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the address of the part at offset 0xc of the object.
// sr::EmitterPlacement::vf08
struct S_007f6be0 { char* vf08(); };
// FUNCTION: 007f6be0
char* S_007f6be0::vf08() { return (char*)this + 0xc; }
