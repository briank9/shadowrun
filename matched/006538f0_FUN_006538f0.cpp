// STATUS: MATCH (gen_clusters: I80)
// DOES: [Containers] Puts an object back into a pool: clears its flag at offset 8 and lowers the number of used ones.
// free-list push from the top: `e->f = 0; arr[--n] = e;`.
struct E { char pad[0x8]; char f; };
struct X { int n; E* arr[8]; void Push(E* e); };

// FUNCTION: 006538f0
void X::Push(E* e) { e->f = 0; arr[--n] = e; }
