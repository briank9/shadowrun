// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Compares two pairs by the numbers of their bodies, for sorting.
// NAME: hkCompare_PairUid_00ac8c80
struct hkBool { char m; inline hkBool() {} inline hkBool(bool b) : m(b) {} inline hkBool& operator=(bool b) { m = b; return *this; } };
struct Su { char p[0x20]; unsigned short k; };
struct Ho { char p[0x90]; Su* s; unsigned K() const { return s->k; } };
struct Rc { int q; Ho* a; Ho* b; };

// FUNCTION: 00ac8c80
hkBool F(const Rc& x, const Rc& y) { unsigned u = x.a->s->k; unsigned v = y.a->s->k; return (u < v) || (u == v && x.b->s->k < y.b->s->k); }
