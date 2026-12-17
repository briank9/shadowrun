// STATUS: MATCH (gen_clusters: H46)
// polymorphic ctor `X(int a) : v(a) {}` (vptr, then the member).
struct X { virtual void f(); int v; X(int a); };

// FUNCTION: 007aaaa0
X::X(int a) : v(a) {}
