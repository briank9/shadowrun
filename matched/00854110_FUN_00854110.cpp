// STATUS: MATCH
struct S { int a; float b; int d; int c; S* Init(int p1, float p2, int p3, int p4); };
S* S::Init(int p1, float p2, int p3, int p4) { a = p1; b = p2; c = p3; d = p4; return this; }
// FUNCTION: 00854110
