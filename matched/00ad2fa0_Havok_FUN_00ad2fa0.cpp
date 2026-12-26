// STATUS: MATCH (gen_clusters: G07)
// DOES: [Physics] Adds 144 to the value at +0x04 of the argument, adds 3 to the value at +0x08 of the argument and adds 3 to the value at +0x0c of the argument.
// NAME: Havok_Value_Advance_00ad2fa0
// Havok statistics add: s->bytes += 0x90; s->n1 += 3; s->n2 += 3 (thiscall, this unused).
struct Stats { int pad; int bytes; int n1; int n2; };
struct X { void Add(Stats* s) const; };

// FUNCTION: 00ad2fa0
void X::Add(Stats* s) const { s->bytes += 0x90; s->n1 += 3; s->n2 += 3; }
