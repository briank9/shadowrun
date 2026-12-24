// STATUS: MATCH
// DOES: [Data] Copies a block of ints inside one table from one index to another, from the end to the start.
struct Hdr { unsigned char a; unsigned char b; int d[1]; };
// FUNCTION: 00b0c260
void F(Hdr* p, int u, int v) {
  int h = ((int)p->a + (int)p->b - 1) >> 1;
  int* dst = &p->d[2 * v + h]; int* src = &p->d[2 * u + h];
  while (h >= 0) { *dst-- = *src--; --h; }
}
