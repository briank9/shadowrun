// STATUS: MATCH
// DOES: [Containers] Adds a new entry to the end of the Havok array (entries of 8 bytes) and doubles its room first when it is full; returns the address of the entry.
struct SlotBuf8 {
  int* data;
  int count;
  unsigned cap;
  int* PushBack8();
};

void __cdecl Buffer_GrowDoubleCopy(SlotBuf8* b, int elemSize);   // 0xa4dc60

// FUNCTION: 00aabf00
int* SlotBuf8::PushBack8() {
  if (count == (int)(cap & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(this, 8);
  }
  int* p = (int*)((char*)data + count * 8);
  count = count + 1;
  return p;
}
