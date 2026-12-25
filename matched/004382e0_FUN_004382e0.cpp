// STATUS: MATCH (automatch: twin of 009c4970)
// DOES: [Shared] Returns the address of the part at offset 0x24 of the object.
// sr::srEmitter::vf08
struct S_007f7290 { char* vf08(); };
// FUNCTION: 004382e0
char* S_007f7290::vf08() { return (char*)this + 0x24; }
