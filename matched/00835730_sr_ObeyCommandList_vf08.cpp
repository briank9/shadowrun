// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the address of the part at offset 0xc of the object.
// sr::ObeyCommandList::vf08
struct S_00835730 { char* vf08(); };
// FUNCTION: 00835730
char* S_00835730::vf08() { return (char*)this + 0xc; }
