// STATUS: MATCH (automatch: twin of 00acb010)
// DOES: [Shared] Returns the address of the part at offset 0x44 of the object.
// IO::Resource::vf01
struct S_004899b0 { char* vf01(); };
// FUNCTION: 0042dfd0
char* S_004899b0::vf01() { return (char*)this + 0x44; }
