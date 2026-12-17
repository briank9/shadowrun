// STATUS: MATCH
struct Array {
  char* base;
  char* Havok_FUN_00b4b450(int index);
};

// FUNCTION: 00b4b450
char* Array::Havok_FUN_00b4b450(int index) {
  return base + index * 0x18;
}
