// STATUS: MATCH
// DOES: [Containers] Adds a new entry to the end of the Havok array (entries of 80 bytes) and doubles its room first when it is full; returns the address of the entry.
void __cdecl Buffer_GrowDoubleCopy(void* self, int elemSize);

struct Pool0x50 {
  char* data_0;
  int count_4;
  unsigned int cap_8;
  void* Pool_AllocNext0x50();
};

// FUNCTION: 00ab5d50
void* Pool0x50::Pool_AllocNext0x50() {
  if (count_4 == (int)(cap_8 & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(this, 0x50);
  }
  void* r = count_4 * 0x50 + data_0;
  count_4 = count_4 + 1;
  return r;
}
