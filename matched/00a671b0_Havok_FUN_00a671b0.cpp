// STATUS: MATCH (Havok flags + static __declspec(noinline) Helper() keeps ecx live across call, 64/64B)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Sets the table of virtual functions of a cylinder shape that was just loaded, and prepares the shared table of angles.
// NAME: hkCylinderShape_finishLoaded
extern char g_vt_fcd864[];
extern float g_110fc20;
static __declspec(noinline) float Helper() {
  return 0.5f;
}
struct Ob {
  void* vt;
  char pad_4[2];
  unsigned short w6;
  char pad_8[4];
  unsigned int d12;
};
// FUNCTION: 00a671b0
void __cdecl Havok_Ob_Tick(Ob* p) {
  if (!p) return;
  p->w6 = 1;
  p->d12 = 1;
  p->vt = g_vt_fcd864;
  if (g_110fc20 < 0.0f) {
    g_110fc20 = 1.0f - Helper();
  }
  p->d12 = 4;
}
