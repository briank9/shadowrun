// STATUS: MATCH
// DOES: [Core] Returns the first 32-bit value of the object.
// FUNCTION: 0046b820
struct E { int obj; unsigned tag; int Get(); };
int E::Get() { volatile E* e = this; int o = e->obj; unsigned t = e->tag; return o; }
