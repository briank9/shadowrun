// STATUS: MATCH (automatch: twin of 00bd91c0)
// DOES: [Containers] Returns the address of the entry with the given number (48 bytes each) in the list at +0x00 of the object.
// NAME: Array_At48_00b4b690
// FUNCTION: 00b4b690
struct Array {
  char* base;
  char* ElementAddr48(int index);
};

char* Array::ElementAddr48(int index) {
  return base + index * 0x30;
}
