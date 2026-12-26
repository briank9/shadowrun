// STATUS: MATCH (automatch: template placement)
// DOES: [Physics] Completes a hkTriSampledHeightFieldBvTreeShape loaded from a file: sets its vtables and one reference; null is allowed.
// NAME: hkTriSampledHeightFieldBvTreeShape_FinishLoaded_00a562f0
extern char g_ref_0;
extern char g_ref_10;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
    void* f_10;
};

// FUNCTION: 00a562f0
void Havok_FUN_00a562f0(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
    p->f_10 = &g_ref_10;
    p->f_c = 0x13;
  }
}
