// STATUS: MATCH (gen_clusters: I36)
// cdecl `if (p->w != 0) G(p);` (tail jmp into a cdecl G, the arg slot is rewritten).
struct X { char pad[0x1d4]; short w; };
void G(X* p);

// FUNCTION: 00aca780
void F_00aca780(X* p) { if (p->w != 0) G(p); }
