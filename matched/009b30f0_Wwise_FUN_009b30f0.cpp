// STATUS: MATCH (automatch: twin of 009c4970)
// DOES: [Audio] Returns the address of +0x24 in the object; virtual function 41 in the vtable 00f64190 (bus).
// NAME: Wwise_GetAddress_24_009b30f0
// sr::srEmitter::vf08
struct S_007f7290 { char* vf08(); };
// FUNCTION: 009b30f0
char* S_007f7290::vf08() { return (char*)this + 0x24; }
