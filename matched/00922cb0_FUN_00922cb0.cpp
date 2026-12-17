// STATUS: MATCH (gen_clusters: G05)
// stdcall null-checked member call: if (o) o->M(a).
struct O { void M(int a); };

// FUNCTION: 00922cb0
void __stdcall F_00922cb0(O* o, int a) { if (o) o->M(a); }
