// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct IdxList3 {
  char pad0[0x320];
  int count;
  int pad1;
  int* items;
  int Tail(int i);
  int Outer(int v);
};

// FUNCTION: 006fe930
int IdxList3::Outer(int v) {
  int n = count;
  int i = 0;
  if (n > 0) {
    do {
      if (items[i] == v) goto found;
      ++i;
    } while (i < n);
  }
  i = -1;
found:
  return Tail(i);
}
