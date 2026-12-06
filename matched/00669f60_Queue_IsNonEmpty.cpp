// STATUS: MATCH
struct Queue {
  char pad_0[0x178];
  int field_178;
  bool IsNonEmpty();
};

// FUNCTION: 00669f60
bool Queue::IsNonEmpty() {
  return 0 < field_178;
}
