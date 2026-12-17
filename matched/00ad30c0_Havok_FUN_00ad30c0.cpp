// STATUS: MATCH (gen_clusters: G07)
// Havok statistics add: s->bytes += 0x30; s->n1 += 1; s->n2 += 1 (thiscall, this unused).
struct Stats { int pad; int bytes; int n1; int n2; };
struct X { void Add(Stats* s) const; };

// FUNCTION: 00ad30c0
void X::Add(Stats* s) const { s->bytes += 0x30; s->n1 += 1; s->n2 += 1; }
