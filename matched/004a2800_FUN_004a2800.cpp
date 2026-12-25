// STATUS: MATCH (gen_clusters: G49)
// DOES: [Animation] Sets the number of used entries at offset 0x14, unless it is above the limit at offset 0x18.
// bounded setter: if (v <= max (+0x18)) cur (+0x14) = v; (unsigned compare -> ja).
struct X { char pad_0[0x14]; unsigned cur; unsigned max; void Set(unsigned v); };

// FUNCTION: 004a2800
void X::Set(unsigned v) { if (v <= max) cur = v; }
