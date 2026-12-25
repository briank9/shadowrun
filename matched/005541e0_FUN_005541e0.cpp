// STATUS: MATCH (gen_clusters: I72)
// DOES: [Rendering] Finds a shader parameter by its number and, if it exists, reads or writes its value; returns the entry or null.
// `int i = Find(c, k); E* p = (i == -1) ? 0 : &c->arr[i]; if (!p) return 0; p->Init(c, z); return p;` (stdcall).
struct E { int a, b; void Init(void* c, int z); };
struct C { char pad[0x274]; E* arr; };
int __stdcall Find(C* c, int k);

// FUNCTION: 005541e0
E* __stdcall F_005541e0(C* c, int k, int z) { int i = Find(c, k); E* p = (i == -1) ? 0 : &c->arr[i]; if (!p) return 0; p->Init(c, z); return p; }
