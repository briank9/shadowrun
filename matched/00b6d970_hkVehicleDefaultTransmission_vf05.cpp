// FLAGS: /O2 /Gy
struct hkBool { char m; inline hkBool(bool b) : m(b) {} };
struct A { char p[0xb0]; char f; };
struct B { char p[0xe]; signed char v; };
struct O { hkBool F(const A* a, const B* b); };
// FUNCTION: 00b6d970
hkBool O::F(const A* a, const B* b) { if (!a->f) return false; if (b->v > 0) return false; return true; }
