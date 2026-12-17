// STATUS: MATCH (gen_clusters: G05)
// stdcall null-checked member call: if (o) o->M(a).
struct O { void M(int a); };

// FUNCTION: 008df860
void __stdcall F_008df860(O* o, int a) { if (o) o->M(a); }
