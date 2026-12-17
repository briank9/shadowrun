// STATUS: MATCH
struct S { int pad0; int a; int b; int c; float d; S& Reset(); };
// FUNCTION: 005d4f30
S& S::Reset() { a = 0; b = 0; c = 0; d = 0.0f; return *this; }
