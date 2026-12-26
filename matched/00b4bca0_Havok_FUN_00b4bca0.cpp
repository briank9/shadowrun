// STATUS: MATCH (gen_clusters: G24)
// DOES: [Containers] Exchanges two blocks of three values.
// NAME: SwapTriple_00b4bca0
// swap of a 3-int struct with another, field by field through a temp.
struct V { int a, b, c; void Swap(V& o); };

// FUNCTION: 00b4bca0
void V::Swap(V& o) { int t = a; a = o.a; o.a = t; t = b; b = o.b; o.b = t; t = c; c = o.c; o.c = t; }
