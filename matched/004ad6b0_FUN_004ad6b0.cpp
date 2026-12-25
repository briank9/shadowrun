// STATUS: MATCH (gen_clusters: G49)
// DOES: [Animation] Sets the number of used entries at offset 0x18, unless it is above the limit at offset 0x1c.
// bounded setter: if (v <= max (+0x1c)) cur (+0x18) = v; (unsigned compare -> ja).
struct X { char pad_0[0x18]; unsigned cur; unsigned max; void Set(unsigned v); };

// FUNCTION: 004ad6b0
void X::Set(unsigned v) { if (v <= max) cur = v; }
