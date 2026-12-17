// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Obj { void G(int a, int b, int c); Obj* F(int a, int b, int c); };
// FUNCTION: 004b93c0
Obj* Obj::F(int a, int b, int c) { G(a, b, c); return this; }
