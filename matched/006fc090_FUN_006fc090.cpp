// STATUS: MATCH (automatch: twin of 0088f140)
// FUNCTION: 006fc090
struct IntVec {
  int count;
  char pad_4[4];
  int* data;
  int FUN_006fc090(int* value);
};

int IntVec::FUN_006fc090(int* value) {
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
