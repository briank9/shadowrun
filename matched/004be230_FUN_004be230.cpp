// STATUS: MATCH (gen_clusters: G49)
// DOES: [Animation] Sets the number of used entries at offset 0x10, unless it is above the limit at offset 0x14.
// bounded setter: if (v <= max (+0x14)) cur (+0x10) = v; (unsigned compare -> ja).
struct X { char pad_0[0x10]; unsigned cur; unsigned max; void Set(unsigned v); };

// FUNCTION: 004be230
void X::Set(unsigned v) { if (v <= max) cur = v; }
