// STATUS: MATCH
// DOES: [Containers] Adds a new entry to the end of the Havok array (entries of 12 bytes) and doubles its room first when it is full; returns the address of the entry.
void __cdecl Buffer_GrowDoubleCopy(void* self, int elemSize);

struct E12 {
  int a, b, c;
};

struct Vec12 {
  E12* data_0;
  int count_4;
  unsigned int cap_8;
  E12* Vec_EmplaceStride12();
};

// FUNCTION: 00b554a0
E12* Vec12::Vec_EmplaceStride12() {
  if (count_4 == (int)(cap_8 & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(this, 0xc);
  }
  E12* r = data_0 + count_4;
  count_4 = count_4 + 1;
  return r;
}
