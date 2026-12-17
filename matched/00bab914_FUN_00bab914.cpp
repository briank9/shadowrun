// STATUS: MATCH (automatch: template argfield)
struct T {
    char pad_0[0x50];
    int f_50;
};

// FUNCTION: 00bab914
int __stdcall FUN_00bab914(T* a0)
{
  return a0->f_50;
}
