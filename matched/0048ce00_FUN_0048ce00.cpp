// STATUS: MATCH (gen_clusters: I04)
// `if (a > v) G1(a); else if (a < v) G2(a);` - both thiscall tail calls (cl rewrites the arg slot before the jmp).
struct X { int f0; int v; void G1(int a); void G2(int a); void F(int a); };

// FUNCTION: 0048ce00
void X::F(int a) { if (a > v) G1(a); else if (a < v) G2(a); }
