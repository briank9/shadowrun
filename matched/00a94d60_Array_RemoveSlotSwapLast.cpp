// STATUS: MATCH
// DOES: [Physics] Removes a contact point by putting the last one in its place.
// NAME: hkGskManifold_removePoint
struct SlotArray {
  int data[8];          // +0x00
  char pad_20;          // +0x20
  unsigned char count;  // +0x21
  unsigned char flag;   // +0x22
  void RemoveSlotSwapLast(int idx);
};

// FUNCTION: 00a94d60
void SlotArray::RemoveSlotSwapLast(int idx) {
  { unsigned char& f = flag; f = 0; }
  data[idx] = data[count - 1];
  --count;
}
