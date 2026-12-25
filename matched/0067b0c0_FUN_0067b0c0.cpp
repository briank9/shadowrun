// STATUS: MATCH
// DOES: [Network] Returns the sum of the first 32-bit value of the given record times 0x40 and the object plus 0x178.
struct Table {
  char pad_0[0x178];
  char* Slot(const int* pi);
};

// FUNCTION: 0067b0c0
char* Table::Slot(const int* pi) {
  return (char*)this + (*pi << 6) + 0x178;
}
