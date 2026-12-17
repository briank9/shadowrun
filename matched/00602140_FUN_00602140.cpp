// STATUS: MATCH (gen_clusters: I74)
// `X& Set(float v) { x = v; return *this; }` (float parameter -> movss).
struct X { float x; X& Set(float v); };

// FUNCTION: 00602140
X& X::Set(float v) { x = v; return *this; }
