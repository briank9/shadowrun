// COMPILER: 1310
// FLAGS: /O2 /Gy
inline void* operator new(unsigned, void* p) throw() { return p; }
struct E { int a, b; int x, y, z; E() : x(0), y(0), z(0) {} };
struct V { unsigned c; E* b; E* e; unsigned L() const { return (unsigned)(e - b); } bool Gr(int); E* A(); };
// FUNCTION: 009a3d40
E* V::A() { unsigned n = L(); if (n >= c) { if (!Gr(1)) return 0; } if (n < c) { new(e) E; return e++; } return 0; }
