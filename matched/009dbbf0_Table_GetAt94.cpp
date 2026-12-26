// STATUS: MATCH
// DOES: [Containers] Returns the value in the list entry chosen by the argument (4 bytes each, list at +0x94 of the object); virtual function 04 in the vtable 00f65890 and 2 more classes.
// FUNCTION: 009dbbf0
struct Table {
  char pad_0[0x94];
  unsigned* items;
  unsigned GetAt(int i);
};

unsigned Table::GetAt(int i) {
  return items[i];
}
