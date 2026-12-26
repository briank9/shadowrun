// STATUS: MATCH (automatch: template placement)
// DOES: [Physics] If the argument is not zero, sets +0x06 of the argument to 1 and sets the vtable 00fea2e0 of the argument.
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
};

// FUNCTION: 00ae3c30
void Havok_FUN_00ae3c30(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
  }
}
