// STATUS: MATCH
struct Table {
  char pad_0[0x178];
  char* Slot(const int* pi);
};

// FUNCTION: 0067b0c0
char* Table::Slot(const int* pi) {
  return (char*)this + (*pi << 6) + 0x178;
}
