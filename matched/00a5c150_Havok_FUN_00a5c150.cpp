// STATUS: MATCH (automatch: template placement)
// DOES: [Physics] If the argument is not zero, sets +0x06 of the argument to 1, sets the vtable 00fcd3b0 (hkPlaneShape) of the argument and sets +0x0c of the argument to 26.
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
};

// FUNCTION: 00a5c150
void Havok_FUN_00a5c150(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
    p->f_c = 0x1a;
  }
}
