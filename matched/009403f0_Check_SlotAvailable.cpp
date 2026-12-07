// FUNCTION: 009403f0
struct Slot {
  int v;
  int HandleTable_Lookup();
};

struct SlotOwner {
  char pad_0[0x838];
  Slot slots[4];
  bool Check_SlotAvailable(unsigned char i);
};

bool SlotOwner::Check_SlotAvailable(unsigned char i) {
  if (i < 4) {
    if (slots[i].HandleTable_Lookup() != 0) {
      return true;
    }
  }
  return false;
}
