// STATUS: MATCH
// DOES: [AI] Stores the given values at offsets 0 and 4 of the object and returns the object.
struct P { int a; float b; P(int x, float y); };
// FUNCTION: 00854140
P::P(int x, float y) : a(x), b(y) {}
