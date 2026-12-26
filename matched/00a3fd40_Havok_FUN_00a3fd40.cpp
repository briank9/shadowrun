// STATUS: MATCH (automatch: template placement)
// DOES: [Animation] Completes an uncompressed animation loaded from a file: sets its vtable and one reference; null is allowed.
// NAME: hkInterleavedSkeletalAnimation_FinishLoaded_00a3fd40
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
};

// FUNCTION: 00a3fd40
void Havok_FUN_00a3fd40(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
  }
}
