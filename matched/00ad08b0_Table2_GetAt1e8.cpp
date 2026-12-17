// STATUS: MATCH
// FUNCTION: 00ad08b0
struct Table2 {
  char pad_0[0x1e8];
  unsigned* items;
  unsigned GetAt(int i);
};

unsigned Table2::GetAt(int i) {
  return items[i];
}
