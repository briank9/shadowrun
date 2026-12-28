// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether two bodies may touch: yes unless their pair is in the list.
// NAME: hkPairwiseCollisionFilter_isCollisionEnabled
struct hkBool { char m; inline hkBool() {} inline hkBool(bool b) : m(b) {} inline hkBool& operator=(bool b) { m = b; return *this; } };
struct Cd { char p[0x10]; signed char o; };
struct Pa { unsigned a, b; bool operator==(const Pa& x) const { return a == x.a && b == x.b; } };
template<class T> struct Ab { T* d; int n; int I(const T& t) const { for (int i = 0; i < n; ++i) if (d[i] == t) return i; return -1; } };
struct O { char p[0x2c]; Ab<Pa> a; hkBool F(const Cd* a, const Cd* b) const; };
// FUNCTION: 00b56530
hkBool O::F(const Cd* x, const Cd* y) const { unsigned u = (unsigned)((char*)x + x->o), v = (unsigned)((char*)y + y->o); Pa p; if (u > v) { p.a = u; p.b = v; } else { p.a = v; p.b = u; } return a.I(p) < 0; }
