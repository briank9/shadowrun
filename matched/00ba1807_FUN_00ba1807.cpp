// STATUS: MATCH (automatch: template argfield)
struct T {
    char pad_0[0x8];
    int f_8;
};

// FUNCTION: 00ba1807
int __stdcall FUN_00ba1807(T* a0)
{
  return a0->f_8;
}
