// STATUS: 66.2% (x87-free int copy loop) original runs two separate pointers with a lea ebx,[ebx] pad; ours uses one base + index
struct Hdr { unsigned char a; unsigned char b; int d[1]; };
// FUNCTION: 00b0c260
void FUN_00b0c260(Hdr* p, int u, int v) {
  int h = ((int)p->a + (int)p->b - 1) >> 1;
  int* dst = p->d + h + 2 * v;
  int* src = p->d + h + 2 * u;
  int i = h;
  if (i >= 0) {
    do {
      *dst = *src;
      dst--;
      src--;
    } while (--i >= 0);
  }
}
