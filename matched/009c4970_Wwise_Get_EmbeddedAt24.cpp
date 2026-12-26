// STATUS: MATCH
// DOES: [Audio] Returns the address of +0x24 in the object; used by Wwise_Obj_DispatchMatchingEntries.
// sr::srEmitter::vf08
struct S_007f7290 { char* vf08(); };
// FUNCTION: 009c4970
char* S_007f7290::vf08() { return (char*)this + 0x24; }
