// STATUS: MATCH
struct A { int v; int Test(int m); };
// FUNCTION: 006fba20
int A::Test(int m) { return (v & m) != 0; }
