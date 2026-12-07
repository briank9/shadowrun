// STATUS: MATCH
struct IdArray {
  int* data;
  int count;
  int* FindByIdBits(int key);
};

// FUNCTION: 0052f4a0
int* IdArray::FindByIdBits(int key) {
  int n = count;
  int i = 0;
  if (n > 0) {
    int* p = data;
    do {
      if (((*p >> 15) & 0xfff) == key)
        return p;
      ++p;
      ++i;
    } while (i < n);
  }
  return 0;
}
