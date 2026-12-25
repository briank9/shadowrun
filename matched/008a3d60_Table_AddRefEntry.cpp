// STATUS: MATCH
// DOES: [Core] Counts one more user for the chosen 24-byte entry of the array at offset 0x3c; does nothing for -1.
struct Table {
  char pad_0[0x3c];
  int field_3c;
  int AddRefEntry(int i);
};

// FUNCTION: 008a3d60
int Table::AddRefEntry(int i) {
  if (i != -1) {
    int base = field_3c;
    int* p = (int*)(base + 0x10 + i * 0x18);
    *p = *p + 1;
    i = base + 0x10 + i * 0x18;
  }
  return i;
}
