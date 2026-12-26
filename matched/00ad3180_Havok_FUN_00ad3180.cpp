// STATUS: MATCH (gen_clusters: G07)
// DOES: [Physics] Adds 64 to the value at +0x04 of the argument, counts up the value at +0x08 of the argument and counts up the value at +0x0c of the argument.
// NAME: Havok_Value_Advance_00ad3180
// Havok statistics add: s->bytes += 0x40; s->n1 += 1; s->n2 += 1 (thiscall, this unused).
struct Stats { int pad; int bytes; int n1; int n2; };
struct X { void Add(Stats* s) const; };

// FUNCTION: 00ad3180
void X::Add(Stats* s) const { s->bytes += 0x40; s->n1 += 1; s->n2 += 1; }
