// STATUS: 80.0% dst pointer held as `unsigned d` (d -= 4) stops cl from folding the two pointers into base+delta: loop body now exact; left: p in ecx/edx and u/v param load order (orig loads v first into ecx)
struct Hdr { unsigned char a; unsigned char b; int d[1]; };
// FUNCTION: 00b0c260
void FUN_00b0c260(Hdr* p, int u, int v) {
  int h = ((int)p->a + (int)p->b - 1) >> 1;
  int* dst = p->d + h + 2 * v;
  int* src = p->d + h + 2 * u;
  unsigned d = (unsigned)dst;
  for (int i = h; i >= 0; --i) { *(int*)d = *src; d -= 4; src--; }
}
