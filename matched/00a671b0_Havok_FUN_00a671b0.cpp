// FLAGS: /O2 /Gy /EHsc
// STATUS: 18.6% x87 tick: original loads the global with fcomp against fldz and stores the flags before the call; not reproduced
extern char g_vt_fcd864[];
extern float g_110fc20;
struct Ob {
  void* vt;
  char pad_4[2];
  unsigned short w6;
  char pad_8[4];
  unsigned int d12;
  float Helper();
};
// FUNCTION: 00a671b0
void __stdcall Havok_Ob_Tick(Ob* p) {
  if (!p) return;
  p->w6 = 1;
  p->d12 = 1;
  p->vt = g_vt_fcd864;
  if (g_110fc20 < 0.0f) {
    g_110fc20 = 1.0f - p->Helper();
  }
  p->d12 = 4;
}
