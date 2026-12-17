// STATUS: MATCH (automatch: template placement)
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
};

// FUNCTION: 00a52b20
void Havok_FUN_00a52b20(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
    p->f_c = 7;
  }
}
