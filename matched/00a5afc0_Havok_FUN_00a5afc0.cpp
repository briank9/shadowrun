// STATUS: MATCH (automatch: template placement)
// DOES: [Physics] If the argument is not zero, sets the vtable 00fcd0d4 (hkSingleShapeContainer) of the argument.
extern char g_ref_0;
struct T {
    void* f_0;
};

// FUNCTION: 00a5afc0
void Havok_FUN_00a5afc0(T* p)
{
  if (p) {
    p->f_0 = &g_ref_0;
  }
}
