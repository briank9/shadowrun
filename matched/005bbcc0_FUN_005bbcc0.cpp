// STATUS: MATCH (gen_clusters: H03)
// DOES: [Containers] Stores a given address at offset 0 of the object and copies the value at offset 4 of the record at that address.
// ctor `v = 0; p = q; v = q->b;` (the zero store stays: q->b may alias this->v).
struct Y { int a; int b; };
struct X { Y* p; int v; X(Y* q); };

// FUNCTION: 005bbcc0
X::X(Y* q) { v = 0; p = q; v = q->b; }
