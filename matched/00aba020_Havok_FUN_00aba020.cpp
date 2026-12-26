// STATUS: MATCH (automatch: template placement)
// DOES: [Physics] Turns the given memory into an object of the class hkLinearParametricCurve: sets the number of references at +0x06 to 1 and the vtable 00fe94e4; does nothing for null.
// NAME: Havok_hkLinearParametricCurve_ConstructAt
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
};

// FUNCTION: 00aba020
void Havok_FUN_00aba020(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
  }
}
