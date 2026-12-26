// STATUS: MATCH (gen_clusters: I46)
// FLAGS: /O1 /Gy
// DOES: [UI] Virtual function: finds the description of a property by its name in the menu object of the holder.
// NAME: XuiPropTarget_FindProperty
// /O1 `if (!p) return E_UNEXPECTED; return G(p, a, b);` (stdcall G).
long __stdcall G(void* p, int a, int b);
struct X { int f0; void* p; long F(int a, int b); };

// FUNCTION: 00b826a6
long X::F(int a, int b) { if (!p) return 0x8000ffff; return G(p, a, b); }
