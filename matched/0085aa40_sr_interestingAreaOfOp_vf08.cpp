// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the address of the part at offset 0x20 of the object.
// sr::interestingAreaOfOp::vf08
struct S_0085aa40 { char* vf08(); };
// FUNCTION: 0085aa40
char* S_0085aa40::vf08() { return (char*)this + 0x20; }
