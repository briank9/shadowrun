// STATUS: 41.2% register choice: original loads *(p) and p[1] into ecx/edx (compares via regs), ours compares mem directly
struct Vec { int data; int count; };
void Vec_Remove(Vec* v, int idx);
__forceinline int Rd(int base, int off) { return *(volatile int*)(base + off); }
// FUNCTION: 00740f40
void Vector_RemoveMatchingPairs(Vec* v, int a, int b) {
  int i = 0;
  if (i < v->count) {
    int off = 0;
    do {
      int base = v->data;
      if (Rd(base, off) == a) { int y = Rd(base + 4, off); if (y == b) { Vec_Remove(v, i); continue; } }
      i++; off += 0x10;
    } while (i < v->count);
  }
}