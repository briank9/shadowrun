// STATUS: MATCH
// FUNCTION: 00988ccc
struct S { char pad[0x3c]; int off; char* Get(); };
char* S::Get() { return (char*)this + off; }
