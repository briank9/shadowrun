// STATUS: MATCH
// DOES: [Containers] Changes the number of entries of an array of 8-byte pairs; new entries start as zero.
struct PairVec {
  char* data;
  int count;
  void CheckLen(int n);
  void ResizePairs(int n);
};

// FUNCTION: 0048cd70
void PairVec::ResizePairs(int n) {
  CheckLen(n);
  for (int i = count; i < n; i++) {
    unsigned int* p = (unsigned int*)(data + i * 8);
    if (p != 0) {
      p[0] = 0;
      p[1] = 0;
    }
  }
  count = n;
}
