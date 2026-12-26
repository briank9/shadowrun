// STATUS: MATCH (gen_clusters: I66)
// FLAGS: /O1 /Gy
// DOES: [UI] Property getter "WrapX" of a fill: returns two bits of its marks.
// NAME: XuiFill_GetPropWrapX
// /O1 `if (!p || !q) return E_INVALIDARG; G(q, (p->f >> 2) & 0x3); return 0;`.
struct P { char pad[0x84]; unsigned f; };
void __stdcall G(int q, unsigned v);

// FUNCTION: 00b76b38
long __stdcall F_00b76b38(int a, P* p, int q) { if (!p || !q) return 0x80070057; G(q, (p->f >> 2) & 0x3); return 0; }
