// STATUS: MATCH (automatch: twin of 00bd91c0)
// DOES: [Containers] Returns the address of one entry of an array of 48-byte entries, whose pointer is the first value of the object.
// FUNCTION: 007e4e60
struct Array {
  char* base;
  char* ElementAddr48(int index);
};

char* Array::ElementAddr48(int index) {
  return base + index * 0x30;
}
