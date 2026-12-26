// STATUS: MATCH (automatch: template placement)
// DOES: [Physics] Completes a hkStorageSampledHeightFieldShape loaded from a file: sets its vtable, type and one reference; null is allowed.
// NAME: hkStorageSampledHeightFieldShape_FinishLoaded
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
};

// FUNCTION: 00a57710
void Havok_FUN_00a57710(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_c = 0x16;
    p->f_0 = &g_ref_0;
  }
}
