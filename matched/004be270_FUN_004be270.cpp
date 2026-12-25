// STATUS: MATCH (gen_clusters: G49)
// DOES: [Animation] Sets the number of used entries at offset 8, unless it is above the limit at offset 0xc.
// bounded setter: if (v <= max (+0xc)) cur (+0x8) = v; (unsigned compare -> ja).
struct X { char pad_0[0x8]; unsigned cur; unsigned max; void Set(unsigned v); };

// FUNCTION: 004be270
void X::Set(unsigned v) { if (v <= max) cur = v; }
