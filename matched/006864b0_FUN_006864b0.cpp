// STATUS: MATCH (gen_clusters: G05)
// stdcall null-checked member call: if (o) o->M(a).
struct O { void M(int a); };

// FUNCTION: 006864b0
void __stdcall F_006864b0(O* o, int a) { if (o) o->M(a); }
