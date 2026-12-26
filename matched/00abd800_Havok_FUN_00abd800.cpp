// STATUS: MATCH (automatch: template placement)
// DOES: [Physics] Turns the given memory into an object of the class hkFixedRigidMotion: sets the number of references at +0x06 to 1 and the vtable 00fe9604; does nothing for null.
// NAME: Havok_hkFixedRigidMotion_ConstructAt
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
};

// FUNCTION: 00abd800
void Havok_FUN_00abd800(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
  }
}
