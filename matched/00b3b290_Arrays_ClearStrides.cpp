// STATUS: MATCH
// DOES: [Physics] Clears the marks of all triangles and corners of a polytope.
// NAME: hkPolytope_ClearMarks
struct Arrays {
  char pad_0[8];
  int n8;
  char pad_c[4];
  int n10;
  void ClearStrides();
};

// FUNCTION: 00b3b290
void Arrays::ClearStrides() {
  int i = 0;
  if (0 < n10) {
    int* p = (int*)((char*)this + 0xfb4);
    do {
      *p = 0;
      i = i + 1;
      p += 0x14;
    } while (i < n10);
  }
  i = 0;
  if (0 < n8) {
    int* q = (int*)((char*)this + 0x50);
    do {
      *q = 0;
      i = i + 1;
      q += 0x10;
    } while (i < n8);
  }
}
