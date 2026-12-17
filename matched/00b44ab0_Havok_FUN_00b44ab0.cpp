// STATUS: MATCH
struct Array {
  char* base;
  char* Havok_FUN_00b44ab0(int index);
};

// FUNCTION: 00b44ab0
char* Array::Havok_FUN_00b44ab0(int index) {
  return base + index * 0x60;
}
