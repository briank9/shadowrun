// STATUS: MATCH (automatch: template placement)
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
