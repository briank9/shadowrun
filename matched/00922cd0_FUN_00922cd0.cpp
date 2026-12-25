// STATUS: MATCH (gen_clusters: G05)
// DOES: [Containers] Builds an object at a given address with a constructor that takes the second argument, unless the address is null.
// stdcall null-checked member call: if (o) o->M(a).
struct O { void M(int a); };

// FUNCTION: 00922cd0
void __stdcall F_00922cd0(O* o, int a) { if (o) o->M(a); }
