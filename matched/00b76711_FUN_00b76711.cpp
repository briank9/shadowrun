// STATUS: MATCH (gen_clusters: I55)
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "ColorWriteFlags" of a menu element: takes a number (type 3).
// NAME: XuiElement_SetPropColorWriteFlags
// /O1 stdcall `if (p->type != 3) return E_INVALIDARG; return G2(G1(a2, p->v));`.
struct P { int type; int v; };
long __stdcall G1(int a, int b);
long __stdcall G2(long r);

// FUNCTION: 00b76711
long __stdcall F_00b76711(int a1, int a2, P* p) { if (p->type != 3) return 0x80070057; return G2(G1(a2, p->v)); }
