// STATUS: MATCH (unlisted_3961: two-field init from a node, returns this)
struct N { char pad_0[8]; int* v; };
struct R { N* p; int* q; R* Init(N* n); };

// FUNCTION: 00b99cd5
R* R::Init(N* n) { p = n; q = n->v; return this; }
