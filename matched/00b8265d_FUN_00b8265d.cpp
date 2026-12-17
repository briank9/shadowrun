// STATUS: MATCH (gen_clusters: H46)
// FLAGS: /O1 /Gy
// polymorphic ctor `X(int a) : v(a) {}` (vptr, then the member).
struct X { virtual void f(); int v; X(int a); };

// FUNCTION: 00b8265d
X::X(int a) : v(a) {}
