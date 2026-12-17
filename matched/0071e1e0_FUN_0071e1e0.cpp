// STATUS: MATCH (thiscall member forwarding to another member on this)
// FUNCTION: 0071e1e0
struct S { int G4(int p, int v); int Fn(int a, int b, int c); };
int S::Fn(int a, int b, int c) { return G4(b, c); }
