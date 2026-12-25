// STATUS: MATCH
// DOES: [Core] Returns whether two records differ in one of their two bytes.
// FLAGS: /O2 /Gy /EHsc
struct P2 { unsigned char c0, c1; int Eq(const P2* o); };
// FUNCTION: 0097cc50
int P2::Eq(const P2* o) { if (c0 == o->c0 && c1 == o->c1) return 0; return 1; }
