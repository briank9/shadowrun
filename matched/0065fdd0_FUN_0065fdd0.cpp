// STATUS: MATCH
// DOES: [Core] Returns whether the 64-bit number at offset 0x48 differs from the given one.
// FUNCTION: 0065fdd0
struct S65 { char pad[0x48]; int a; int b; int Differs(int x, int y) const; };
int S65::Differs(int x, int y) const { if (x != a) goto O; if (y != b) goto O; return 0; O: return 1; }
