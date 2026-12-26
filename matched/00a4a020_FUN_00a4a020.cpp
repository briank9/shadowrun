// STATUS: MATCH
// DOES: [Memory] Finds the number of the free list for a block size, from a table for small and one for large sizes.
// NAME: hkThreadMemory_GetSizeClass_00a4a020
struct Table4a02 {
  char pad_0[0x104];
  signed char small[0x200];                            // +0x104
  char pad_304[4];
  int big[0x100];                                      // +0x308
  int Get(int i);
};

// FUNCTION: 00a4a020
int Table4a02::Get(int i) {
  if (i <= 0x200) return small[i];
  return big[(i - 1) >> 10];
}
