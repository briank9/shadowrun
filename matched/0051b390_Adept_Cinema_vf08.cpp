// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the address of the part at offset 0xc of the object.
// Adept::Cinema::vf08
struct S_0051b390 { char* vf08(); };
// FUNCTION: 0051b390
char* S_0051b390::vf08() { return (char*)this + 0xc; }
