// STATUS: MATCH (gen_clusters: G49)
// bounded setter: if (v <= max (+0xcc)) cur (+0xc8) = v; (unsigned compare -> ja).
struct X { char pad_0[0xc8]; unsigned cur; unsigned max; void Set(unsigned v); };

// FUNCTION: 008ead00
void X::Set(unsigned v) { if (v <= max) cur = v; }
