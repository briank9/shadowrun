// STATUS: MATCH (gen_clusters: I66)
// FLAGS: /O1 /Gy
// DOES: [UI] Property getter "WrapY" of a fill: returns two bits of its marks.
// NAME: XuiFill_GetPropWrapY
// /O1 `if (!p || !q) return E_INVALIDARG; G(q, (p->f >> 4) & 0x3); return 0;`.
struct P { char pad[0x84]; unsigned f; };
void __stdcall G(int q, unsigned v);

// FUNCTION: 00b76b69
long __stdcall F_00b76b69(int a, P* p, int q) { if (!p || !q) return 0x80070057; G(q, (p->f >> 4) & 0x3); return 0; }
