// STATUS: MATCH (automatch: template placement)
// DOES: [Animation] Completes a delta-compressed animation loaded from a file: sets its vtable and one reference; null is allowed.
// NAME: hkDeltaCompressedSkeletalAnimation_FinishLoaded_00a40b70
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
};

// FUNCTION: 00a40b70
void Havok_FUN_00a40b70(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
  }
}
