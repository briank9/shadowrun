// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Completes loaded world settings: vtable, one reference, and a resting speed with the value for not set becomes the largest number; null is allowed.
// NAME: hkWorldCinfo_FinishLoaded
// g_aaefc0_big / g_aaefc0_zero are .rdata constants (0xf2a7a4 float, 0xf1cd60 double); symbols are relocation-masked.
extern char VT_aaefc0[];
struct H { void* vt; char p4[2]; short s6; char p8[0x1c]; float f24; };
extern const float g_aaefc0_big;
extern const double g_aaefc0_zero;
// FUNCTION: 00aaefc0
void H_00aaefc0(H* p) {
  if (p) {
    float f = p->f24;
    p->s6 = 1;
    if (f == g_aaefc0_zero) { p->vt = VT_aaefc0; p->f24 = g_aaefc0_big; return; }
    p->vt = VT_aaefc0;
  }
}
