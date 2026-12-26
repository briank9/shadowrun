// STATUS: MATCH
// DOES: [Containers] Adds a new entry to the end of the Havok array (entries of 144 bytes) and doubles its room first when it is full; returns the address of the entry.
void __cdecl Buffer_GrowDoubleCopy(void* self, int elemSize);

struct Array0x30 {
  char* data_0;
  int count_4;
  unsigned int cap_8;
  void* Append();
};

// FUNCTION: 00b647a0
void* Array0x30::Append() {
  if (count_4 == (int)(cap_8 & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(this, 0x90);
  }
  void* r = count_4 * 0x90 + data_0;
  count_4 = count_4 + 1;
  return r;
}
