// STATUS: MATCH
// DOES: [Core] Returns the value for the key 7 from the table of the given object.
struct Pair { int a, b; Pair() : a(0), b(0) {} };
struct Tbl { char pad[0x4c]; Pair* entries; int count; Pair FindPairByKey(int key) const; };
// FUNCTION: 008c9e20
int __stdcall FUN_008c9e20(Tbl* t) { Pair p = t->FindPairByKey(7); return p.a; }
