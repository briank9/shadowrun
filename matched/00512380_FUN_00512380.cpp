// STATUS: MATCH
// DOES: [Containers] Finds a value in the array at offset 0x10 and returns its index, or -1.
// FUNCTION: 00512380
struct IntVec_00512380 {
  int count;
  char pad_4[0xc];
  int* data;
  int FUN_00512380(int* value);
};

int IntVec_00512380::FUN_00512380(int* value) {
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
