// STATUS: MATCH
// DOES: [Player] Returns the value at offset 0x244 of the given object divided by the one at offset 0x33c, or zero when that is zero.
// FLAGS: /O2 /Gy /EHsc
struct Obj { char pad[0x244]; int v; char pad2[0x33c - 0x248]; int dv; int Get(Obj* p); };
// FUNCTION: 007533a0
int Obj::Get(Obj* p) { int d = dv; if (d == 0) return 0; return p->v / d; }
