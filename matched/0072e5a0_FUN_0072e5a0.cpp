// STATUS: MATCH (sister 0088f140 Vec_IndexOfValue, data pointer at +0x10)
// DOES: [Containers] Returns the place of a value in the array at offset 0x10, or -1 when it is not in it.
struct IntVecB {
  int count;
  char pad_4[0xc];
  int* data;
  int Vec_IndexOfValue(int* value);
};

// FUNCTION: 0072e5a0
int IntVecB::Vec_IndexOfValue(int* value) {
  int i = 0;
  if (count > 0) {
    int v = *value;
    int* p = data;
    do {
      if (*p == v) {
        return i;
      }
      i = i + 1;
      p = p + 1;
    } while (i < count);
  }
  return -1;
}
