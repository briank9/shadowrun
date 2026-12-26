// STATUS: MATCH (automatch: template placement)
// DOES: [Animation] Completes the movement data of an animation loaded from a file: sets its vtable and one reference; null is allowed.
// NAME: hkDefaultAnimatedReferenceFrame_FinishLoaded_00a41b80
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
};

// FUNCTION: 00a41b80
void Havok_FUN_00a41b80(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
  }
}
