// STATUS: MATCH (gen_clusters: G05)
// stdcall null-checked member call: if (o) o->M(a).
struct O { void M(int a); };

// FUNCTION: 008a5d60
void __stdcall F_008a5d60(O* o, int a) { if (o) o->M(a); }
