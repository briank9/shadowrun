// STATUS: MATCH (gen_clusters: G05)
// stdcall null-checked member call: if (o) o->M(a).
struct O { void M(int a); };

// FUNCTION: 007b1160
void __stdcall F_007b1160(O* o, int a) { if (o) o->M(a); }
