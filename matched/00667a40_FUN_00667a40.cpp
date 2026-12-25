// STATUS: MATCH (gen_clusters: G08)
// DOES: [Containers] Creates an empty list or tree whose start entry lies inside the object: the links lead to it and the count is zero.
// ctor: p = &s (through a local pointer, so the s stores go through ecx); n = 0; s.f4 = 0; s.owner = this; f18 = 0.
struct X;
struct Sub { int f0; int f4; X* owner; };
struct X { int f0; Sub* p; int n; Sub s; int f18; X(); };

// FUNCTION: 00667a40
X::X() { Sub* q = &s; p = q; n = 0; q->f4 = 0; q->owner = this; f18 = 0; }
