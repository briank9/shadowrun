// STATUS: MATCH (autostub)
// DOES: [Map] Returns the address of the part at offset 0x10 of the object; virtual function 8 of gaia::AreaOfOperation.
// gaia::AreaOfOperation::vf08
struct S_005a0e90 { char* vf08(); };
// FUNCTION: 005a0e90
char* S_005a0e90::vf08() { return (char*)this + 0x10; }
