// STATUS: MATCH
// FUNCTION: 009dbbf0
struct Table {
  char pad_0[0x94];
  unsigned* items;
  unsigned GetAt(int i);
};

unsigned Table::GetAt(int i) {
  return items[i];
}
