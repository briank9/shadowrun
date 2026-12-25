// STATUS: MATCH (automatch: template argfield)
// DOES: [Physics] Returns the 32-bit value at offset 4 of the given record.
struct T {
    char pad_0[0x4];
    int f_4;
};

// FUNCTION: 0060a140
int FUN_0060a140(T* a0)
{
  return a0->f_4;
}
