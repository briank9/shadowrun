// STATUS: 69.2% flag=0 store is emitted after the count load; original stores flag first (volatile/local reorders did not help)
struct SlotArray {
  int data[8];          // +0x00
  char pad_20;          // +0x20
  unsigned char count;  // +0x21
  unsigned char flag;   // +0x22
  void RemoveSlotSwapLast(int idx);
};

// FUNCTION: 00a94d60
void SlotArray::RemoveSlotSwapLast(int idx) {
  flag = 0;
  data[idx] = data[(unsigned)count - 1];
  count = count - 1;
}
