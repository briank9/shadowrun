// STATUS: MATCH
// DOES: [Physics] Returns the sum of the byte at offset 5 of the object and the object.
struct S { char p[5]; char off; char* F(); };
// FUNCTION: 0060b5c0
char* S::F() { return (char*)this + off; }
