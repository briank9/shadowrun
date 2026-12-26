// STATUS: MATCH (automatch: template placement)
// DOES: [Physics] Completes a hkBallAndSocketConstraintData loaded from a file: sets its vtables and one reference; null is allowed.
// NAME: hkBallAndSocketConstraintData_FinishLoaded_00ac0960
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
};

// FUNCTION: 00ac0960
void Havok_FUN_00ac0960(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
  }
}
