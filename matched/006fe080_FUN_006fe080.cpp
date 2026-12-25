// STATUS: MATCH (automatch: twin of 0088f140)
// DOES: [Containers] Returns the position of a 4-byte value in an array, or -1 when it is not in it (count at offset 0, pointer at offset 8).
// FUNCTION: 006fe080
struct IntVec {
  int count;
  char pad_4[4];
  int* data;
  int FUN_006fe080(int* value);
};

int IntVec::FUN_006fe080(int* value) {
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
