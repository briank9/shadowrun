// STATUS: MATCH (gen_clusters: G49)
// DOES: [Core] Stores a number at offset 0xc8, unless it is larger than the one at offset 0xcc (compared without sign).
// bounded setter: if (v <= max (+0xcc)) cur (+0xc8) = v; (unsigned compare -> ja).
struct X { char pad_0[0xc8]; unsigned cur; unsigned max; void Set(unsigned v); };

// FUNCTION: 008ead00
void X::Set(unsigned v) { if (v <= max) cur = v; }
