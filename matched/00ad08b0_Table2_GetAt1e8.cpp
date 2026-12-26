// STATUS: MATCH
// DOES: [Containers] Returns the value in the list entry chosen by the argument (4 bytes each, list at +0x1e8 of the object).
// FUNCTION: 00ad08b0
struct Table2 {
  char pad_0[0x1e8];
  unsigned* items;
  unsigned GetAt(int i);
};

unsigned Table2::GetAt(int i) {
  return items[i];
}
