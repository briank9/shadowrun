// STATUS: MATCH (automatch: twin of 00bd91c0)
// FUNCTION: 007e4e60
struct Array {
  char* base;
  char* ElementAddr48(int index);
};

char* Array::ElementAddr48(int index) {
  return base + index * 0x30;
}
