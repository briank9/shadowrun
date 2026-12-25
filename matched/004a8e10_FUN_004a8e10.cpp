// STATUS: MATCH (gen_clusters: G49)
// DOES: [Animation] Sets the number of used entries at offset 0x24, unless it is above the limit at offset 0x28.
// bounded setter: if (v <= max (+0x28)) cur (+0x24) = v; (unsigned compare -> ja).
struct X { char pad_0[0x24]; unsigned cur; unsigned max; void Set(unsigned v); };

// FUNCTION: 004a8e10
void X::Set(unsigned v) { if (v <= max) cur = v; }
