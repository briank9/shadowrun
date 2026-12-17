// STATUS: MATCH (gen_clusters: G37)
// `if (o) m = o->v; else m = 0;` (if/else keeps the immediate-zero store; `?:` gives xor eax,eax).
struct O { char pad_0[0x4]; int v; };                           // v at +0x4
struct X { char pad_0[0xe08]; int m; void Set(O* o); };           // m at +0xe08

// FUNCTION: 00772180
void X::Set(O* o) { if (o) m = o->v; else m = 0; }
