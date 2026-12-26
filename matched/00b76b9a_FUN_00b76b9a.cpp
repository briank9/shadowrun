// STATUS: MATCH (gen_clusters: I66)
// FLAGS: /O1 /Gy
// DOES: [UI] Property getter "BrushFlags" of a fill: returns some bits of its marks.
// NAME: XuiFill_GetPropBrushFlags
// /O1 `if (!p || !q) return E_INVALIDARG; G(q, (p->f >> 2) & 0x30); return 0;`.
struct P { char pad[0x84]; unsigned f; };
void __stdcall G(int q, unsigned v);

// FUNCTION: 00b76b9a
long __stdcall F_00b76b9a(int a, P* p, int q) { if (!p || !q) return 0x80070057; G(q, (p->f >> 2) & 0x30); return 0; }
