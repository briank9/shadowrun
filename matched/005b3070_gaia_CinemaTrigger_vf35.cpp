// STATUS: MATCH (autostub)
// DOES: [Game logic] Returns the address of the part at offset 0x1c of the object; virtual function 53 of gaia::Trigger and 1 more class.
// gaia::CinemaTrigger::vf35
struct S_005b3070 { char* vf35(); };
// FUNCTION: 005b3070
char* S_005b3070::vf35() { return (char*)this + 0x1c; }
