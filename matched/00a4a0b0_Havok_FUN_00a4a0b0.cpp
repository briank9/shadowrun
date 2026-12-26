// STATUS: MATCH (automatch: template placement)
// DOES: [Core] If the argument is not zero, sets the vtable 00f30ae4 (hkReferencedObject) of the argument and sets +0x06 of the argument to 1.
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
};

// FUNCTION: 00a4a0b0
void Havok_FUN_00a4a0b0(T* p)
{
  if (p) {
    p->f_0 = &g_ref_0;
    p->f_6 = 1;
  }
}
