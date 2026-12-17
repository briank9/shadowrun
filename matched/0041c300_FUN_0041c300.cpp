// STATUS: MATCH (gen_clusters: G05)
// stdcall null-checked member call: if (o) o->M(a).
struct O { void M(int a); };

// FUNCTION: 0041c300
void __stdcall F_0041c300(O* o, int a) { if (o) o->M(a); }
