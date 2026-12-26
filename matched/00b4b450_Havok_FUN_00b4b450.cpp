// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (24 bytes each) in the list at +0x00 of the object.
// NAME: Array_At24
struct Array {
  char* base;
  char* Havok_FUN_00b4b450(int index);
};

// FUNCTION: 00b4b450
char* Array::Havok_FUN_00b4b450(int index) {
  return base + index * 0x18;
}
