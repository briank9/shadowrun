// STATUS: MATCH (automatch: twin of 004899b0)
// DOES: [Shared] Returns the address of the part at offset 0x20 of the object.
// IO::Resource::vf01
struct S_004899b0 { char* vf01(); };
// FUNCTION: 008a3b80
char* S_004899b0::vf01() { return (char*)this + 0x20; }
