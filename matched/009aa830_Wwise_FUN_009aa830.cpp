// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O2 /Gy /hotpatch
// DOES: [Containers] Finds a value in an array and returns its address, or null.
// NAME: AkArray_FindValue_009aa830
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
