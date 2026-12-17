// STATUS: MATCH (unlisted_4667: sister 00ad3080 template)
// Havok statistics add: s->bytes += 0xc0; s->n1 += 3; s->n2 += 9 (thiscall, this unused).
struct Stats { int pad; int bytes; int n1; int n2; };
struct X { void Add(Stats* s) const; };

// FUNCTION: 00ad3120
void X::Add(Stats* s) const { s->bytes += 0xc0; s->n1 += 3; s->n2 += 9; }
