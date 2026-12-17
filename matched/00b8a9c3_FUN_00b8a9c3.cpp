// STATUS: MATCH (gen_clusters: I55)
// FLAGS: /O1 /Gy
// /O1 stdcall `if (p->type != 1) return E_INVALIDARG; G2(G1(a2, p->v)); return 0;`.
struct P { int type; int v; };
long __stdcall G1(int a, int b);
long __stdcall G2(long r);

// FUNCTION: 00b8a9c3
long __stdcall F_00b8a9c3(int a1, int a2, P* p) { if (p->type != 1) return 0x80070057; G2(G1(a2, p->v)); return 0; }
