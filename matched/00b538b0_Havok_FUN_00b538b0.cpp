// STATUS: MATCH
struct Array {
  char* base;
  char* Havok_FUN_00b538b0(int index);
};

// FUNCTION: 00b538b0
char* Array::Havok_FUN_00b538b0(int index) {
  return base + index * 0x50;
}
