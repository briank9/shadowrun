// STATUS: MATCH
// DOES: [Core] Returns whether one of the given bits is set in the first value.
struct A { int v; int Test(int m); };
// FUNCTION: 006fba20
int A::Test(int m) { return (v & m) != 0; }
