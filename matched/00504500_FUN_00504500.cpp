// STATUS: MATCH
struct S { char p[0x10]; char off; char* F(); };
// FUNCTION: 00504500
char* S::F() { return (char*)this + off; }
