// STATUS: MATCH
struct SlotObj {
  char pad_0[0x340];
  int f340;
  char pad_344[0x350 - 0x344];
  int f350;
  char pad_354[0x360 - 0x354];
  int f360;
  int GetSlotState();
};

// FUNCTION: 0077be10
int SlotObj::GetSlotState() {
  int m1 = -1;
  if (f340 != m1) {
    return 0;
  }
  if (f350 != m1) {
    return 1;
  }
  return (f360 == m1) + 2;
}
