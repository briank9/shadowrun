// STATUS: MATCH (gen_clusters: H52)
// DOES: [Containers] Looks up a key in a set with a hash table and returns the place through the first argument.
// stdcall `G(p, a); return p;` (stdcall G).
void __stdcall G(void* p, int a);

// FUNCTION: 00603110
void* __stdcall F_00603110(void* p, int a) { G(p, a); return p; }
