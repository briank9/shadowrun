// STATUS: MATCH (automatch: template argfield)
struct T {
    char pad_0[0x4];
    int f_4;
};

// FUNCTION: 0060a140
int FUN_0060a140(T* a0)
{
  return a0->f_4;
}
