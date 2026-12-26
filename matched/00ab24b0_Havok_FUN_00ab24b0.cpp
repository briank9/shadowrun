// STATUS: MATCH (automatch: template placement)
// DOES: [Physics] Completes a hkSpatialRigidBodyDeactivator loaded from a file: sets its vtables and one reference; null is allowed.
// NAME: hkSpatialRigidBodyDeactivator_FinishLoaded_00ab24b0
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
};

// FUNCTION: 00ab24b0
void Havok_FUN_00ab24b0(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
  }
}
