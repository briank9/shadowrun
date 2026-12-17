// STATUS: MATCH
// FUNCTION: 004341f0
struct S { char pad_0[4]; void* Pick(bool b); };
void* S::Pick(bool b) { return b ? (char*)this + 4 : (char*)this + 0x14; }
