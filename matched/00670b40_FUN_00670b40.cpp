// STATUS: MATCH (gen_clusters: I80)
// free-list push from the top: `e->f = 0; arr[--n] = e;`.
struct E { char pad[0x2c]; char f; };
struct X { int n; E* arr[8]; void Push(E* e); };

// FUNCTION: 00670b40
void X::Push(E* e) { e->f = 0; arr[--n] = e; }
