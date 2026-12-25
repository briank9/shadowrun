// STATUS: MATCH
// DOES: [Containers] Finds a value in the array at offset 0x10 and returns its index, or -1.
struct Tbl612450 {
  int count;
  char pad_4[0xc];
  int* data;
  int Find(const int* key) const;
};
// FUNCTION: 00612450
int Tbl612450::Find(const int* key) const {
  int n = count;
  int i = 0;
  if (n > 0) {
    int v = *key;
    int* p = data;
    do {
      if (*p == v) return i;
      ++i; ++p;
    } while (i < n);
  }
  return -1;
}
