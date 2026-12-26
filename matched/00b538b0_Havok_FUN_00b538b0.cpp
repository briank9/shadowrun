// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (80 bytes each) in the list at +0x00 of the object.
// NAME: Array_At80_00b538b0
struct Array {
  char* base;
  char* Havok_FUN_00b538b0(int index);
};

// FUNCTION: 00b538b0
char* Array::Havok_FUN_00b538b0(int index) {
  return base + index * 0x50;
}
