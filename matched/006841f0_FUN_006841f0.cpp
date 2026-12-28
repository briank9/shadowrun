// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Network] Creates a copy of a record with a user identifier and a name block.
// NAME: IdentifierRecord_Construct_006841f0
inline void* operator new(unsigned, void* p) throw() { return p; }
struct Value { int v; unsigned m; };
struct Blob { int w[16]; };
struct Var { virtual void v0(); Blob b; int gap; Var(const Var& o) : b(o.b) {} };
struct Cell : Value, Var { virtual void v0(); };
struct X { Cell c; int tail; X(const X& o) : c(o.c), tail(o.tail) {} };

// FUNCTION: 006841f0
void F(X* p, const X& o) { new(p) X(o); }
