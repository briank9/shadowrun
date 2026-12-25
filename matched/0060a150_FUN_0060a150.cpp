// STATUS: MATCH (automatch: template argfield)
// DOES: [Physics] Returns the 32-bit value at offset 0xc of the given record.
struct T {
    char pad_0[0xc];
    int f_c;
};

// FUNCTION: 0060a150
int FUN_0060a150(T* a0)
{
  return a0->f_c;
}
