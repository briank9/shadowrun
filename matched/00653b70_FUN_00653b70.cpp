// STATUS: MATCH
// DOES: [Containers] Returns the 10-byte entry of a ring buffer that was added the given number of steps before the newest one.
// FUNCTION: 00653b70
struct E10 { char b[10]; };
struct R653 { unsigned n; char p4[4]; unsigned end; char p0c[4]; E10* base; E10* At(unsigned x) const; };
E10* R653::At(unsigned x) const { unsigned idx = (end - x + n - 1) % n; return base + idx; }
