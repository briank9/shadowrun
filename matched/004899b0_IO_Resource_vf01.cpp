// STATUS: MATCH (autostub)
// DOES: [Loading] Returns the address of the part at offset 0x20 of the object; virtual function 1 of IO::Resource.
// IO::Resource::vf01
struct S_004899b0 { char* vf01(); };
// FUNCTION: 004899b0
char* S_004899b0::vf01() { return (char*)this + 0x20; }
