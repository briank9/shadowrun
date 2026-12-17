// STATUS: MATCH (gen_clusters: G07)
// Havok statistics add: s->bytes += 0x60; s->n1 += 2; s->n2 += 2 (thiscall, this unused).
struct Stats { int pad; int bytes; int n1; int n2; };
struct X { void Add(Stats* s) const; };

// FUNCTION: 00ad3040
void X::Add(Stats* s) const { s->bytes += 0x60; s->n1 += 2; s->n2 += 2; }
