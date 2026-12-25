// STATUS: MATCH (gen_clusters: G49)
// DOES: [Animation] Sets the number of used entries at offset 0x190, unless it is above the limit at offset 0x194.
// bounded setter: if (v <= max (+0x194)) cur (+0x190) = v; (unsigned compare -> ja).
struct X { char pad_0[0x190]; unsigned cur; unsigned max; void Set(unsigned v); };

// FUNCTION: 004bb8c0
void X::Set(unsigned v) { if (v <= max) cur = v; }
