// STATUS: MATCH
// DOES: [Core] Returns the address of the part at offset 4 of the object when the argument is set, else of the part at offset 0x14.
// FUNCTION: 004341f0
struct S { char pad_0[4]; void* Pick(bool b); };
void* S::Pick(bool b) { return b ? (char*)this + 4 : (char*)this + 0x14; }
