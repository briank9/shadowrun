// STATUS: MATCH
// FUNCTION: 0088f140
struct IntVec {
  int count;
  char pad_4[4];
  int* data;
  int Vec_IndexOfValue(int* value);
};

int IntVec::Vec_IndexOfValue(int* value) {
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
