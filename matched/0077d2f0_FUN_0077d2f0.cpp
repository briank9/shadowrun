// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
struct Value { int v; unsigned m; };
struct Blob { int w[16]; };
struct Var { virtual void v0(); Blob b; int gap; Var(const Var& o) : b(o.b) {} };
struct Cell : Value, Var { virtual void v0(); };
struct Pr { double d; Cell c; Pr(const Pr& o); };
// FUNCTION: 0077d2f0
Pr::Pr(const Pr& o) : d(o.d), c(o.c) {}
