// STATUS: MATCH
// DOES: [Network] Returns whether the 32-bit value at offset 0x178 of the object is greater than zero.
struct Queue {
  char pad_0[0x178];
  int field_178;
  bool IsNonEmpty();
};

// FUNCTION: 00669f60
bool Queue::IsNonEmpty() {
  return 0 < field_178;
}
