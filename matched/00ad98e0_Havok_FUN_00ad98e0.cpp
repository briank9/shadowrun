// STATUS: MATCH
// FUNCTION: 00ad98e0
struct S { int off; char* Get(); };
char* S::Get() { return (char*)this + off; }
