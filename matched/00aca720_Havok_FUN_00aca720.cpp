// STATUS: MATCH (gen_clusters: I36)
// DOES: [Physics] If the 16-bit value at +0x1d4 of the argument is not zero, calls 00acc2e0.
// cdecl `if (p->w != 0) G(p);` (tail jmp into a cdecl G, the arg slot is rewritten).
struct X { char pad[0x1d4]; short w; };
void G(X* p);

// FUNCTION: 00aca720
void F_00aca720(X* p) { if (p->w != 0) G(p); }
