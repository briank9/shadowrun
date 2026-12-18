// STATUS: MATCH
struct S { char p[5]; char off; char* F(); };
// FUNCTION: 0060b5c0
char* S::F() { return (char*)this + off; }
