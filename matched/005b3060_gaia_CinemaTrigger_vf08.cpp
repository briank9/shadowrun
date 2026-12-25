// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the address of the part at offset 0x20 of the object.
// gaia::CinemaTrigger::vf08
struct S_005b3060 { char* vf08(); };
// FUNCTION: 005b3060
char* S_005b3060::vf08() { return (char*)this + 0x20; }
