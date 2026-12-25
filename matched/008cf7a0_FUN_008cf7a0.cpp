// STATUS: MATCH (gen_clusters: G37)
// DOES: [Weapons] Stores a reference to an object at offset 0x440: the number at offset 4 of the given object, or zero when there is none.
// `if (o) m = o->v; else m = 0;` (if/else keeps the immediate-zero store; `?:` gives xor eax,eax).
struct O { char pad_0[0x4]; int v; };                           // v at +0x4
struct X { char pad_0[0x440]; int m; void Set(O* o); };           // m at +0x440

// FUNCTION: 008cf7a0
void X::Set(O* o) { if (o) m = o->v; else m = 0; }
