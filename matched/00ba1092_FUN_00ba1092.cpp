// STATUS: MATCH (automatch: template argfield)
struct T {
    char pad_0[0x10];
    int f_10;
};

// FUNCTION: 00ba1092
int __stdcall FUN_00ba1092(T* a0)
{
  return a0->f_10;
}
