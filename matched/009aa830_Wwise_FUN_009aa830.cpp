// FLAGS: /O2 /Gy /hotpatch
// STATUS: 67.5% original keeps p in eax and key in edx (ours swaps them); return form and loop rotation tried
struct WPtrVec {
  char pad_0[4];
  int* first;
  int* last;
  int* Find(int key);
};

// FUNCTION: 009aa830
int* WPtrVec::Find(int key) {
  int* p = first; int* e = last;
  for (; p != e; ++p) { if (*p == key) break; }
  return p != e ? p : 0;
}
