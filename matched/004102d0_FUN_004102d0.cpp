// STATUS: MATCH
// NAME: Menu_LoadTexture
// DOES: [Menus] Loads a texture for the menus: first asks the HUD manager, if there is one, and else decodes the picture data from memory with D3DX.
// FLAGS: /O2 /Gy
struct M { bool Fn1(int a, int b, int c); };
extern M* g_m;
int __stdcall Fn2(int a, int b, int c, int d);
// FUNCTION: 004102d0
int __stdcall F(int p1, int p2, int p3, int p4) { if (g_m && g_m->Fn1(p2, p3, p4)) return 0; return Fn2(p1, p2, p3, p4); }
