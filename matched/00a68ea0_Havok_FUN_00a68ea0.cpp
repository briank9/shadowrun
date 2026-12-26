// STATUS: MATCH (automatch: template placement)
// DOES: [Physics] Completes a hkConvexTranslateShape loaded from a file: sets its vtables and one reference; null is allowed.
// NAME: hkConvexTranslateShape_FinishLoaded_00a68ea0
extern char g_ref_0;
extern char g_ref_14;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
    char pad_10[0x4];
    void* f_14;
};

// FUNCTION: 00a68ea0
void Havok_FUN_00a68ea0(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
    p->f_14 = &g_ref_14;
    p->f_c = 0xc;
  }
}
