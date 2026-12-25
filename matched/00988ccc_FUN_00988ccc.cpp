// STATUS: MATCH
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x3c of the object and the object.
// FUNCTION: 00988ccc
struct S { char pad[0x3c]; int off; char* Get(); };
char* S::Get() { return (char*)this + off; }
