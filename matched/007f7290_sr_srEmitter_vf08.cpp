// STATUS: MATCH (autostub)
// DOES: [Effects] Returns the address of the part at offset 0x24 of the object; virtual function 8 of sr::srEmitter.
// sr::srEmitter::vf08
struct S_007f7290 { char* vf08(); };
// FUNCTION: 007f7290
char* S_007f7290::vf08() { return (char*)this + 0x24; }
