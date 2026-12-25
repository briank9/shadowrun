// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the address of the part at offset 0x1c of the object.
// gaia::Condition_Exist::vf08
struct S_005ac1a0 { char* vf08(); };
// FUNCTION: 005ac1a0
char* S_005ac1a0::vf08() { return (char*)this + 0x1c; }
