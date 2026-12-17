// STATUS: MATCH (automatch: template argfield)
struct T {
    char pad_0[0x10];
    int f_10;
};

// FUNCTION: 00b9fe9a
int __stdcall FUN_00b9fe9a(T* a0)
{
  return a0->f_10;
}
