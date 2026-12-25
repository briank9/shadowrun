// STATUS: MATCH (gen_clusters: I77)
// DOES: [Core] Stores a 64-bit value at offset 0x420.
// `void Set(double v) { d = v; }` (double parameter -> movsd).
struct X { char pad[0x420]; double d; void Set(double v); };

// FUNCTION: 008119c0
void X::Set(double v) { d = v; }
