// STATUS: MATCH (automatch: template placement)
extern char g_ref_0;
struct T {
    void* f_0;
};

// FUNCTION: 00a5b960
void Havok_FUN_00a5b960(T* p)
{
  if (p) {
    p->f_0 = &g_ref_0;
  }
}
