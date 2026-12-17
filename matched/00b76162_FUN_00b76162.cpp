// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b76162
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
