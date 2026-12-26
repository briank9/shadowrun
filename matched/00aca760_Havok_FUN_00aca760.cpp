// STATUS: MATCH (gen_clusters: I36)
// DOES: [Physics] If the 16-bit value at +0x1d4 of the argument is not zero, calls hkListener_fire (00acc380).
// NAME: Havok_CallIf_hkListener_fire_00aca760
// cdecl `if (p->w != 0) G(p);` (tail jmp into a cdecl G, the arg slot is rewritten).
struct X { char pad[0x1d4]; short w; };
void G(X* p);

// FUNCTION: 00aca760
void F_00aca760(X* p) { if (p->w != 0) G(p); }
