// STATUS: MATCH
// DOES: [Weapons] Returns the address of the weapon slot with the given number, or null for 4 and more.
struct SlotTable {
  char pad_0[0x838];
  int Table_GetSlotPtr(unsigned char idx);
};

// FUNCTION: 0093f0a0
int SlotTable::Table_GetSlotPtr(unsigned char idx) {
  if (idx < 4) return (int)this + 0x838 + (unsigned)idx * 4;
  return 0;
}
