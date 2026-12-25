// STATUS: MATCH
// DOES: [Core] Returns the sum of the byte at offset 0x10 of the object and the object.
struct S { char p[0x10]; char off; char* F(); };
// FUNCTION: 00504500
char* S::F() { return (char*)this + off; }
