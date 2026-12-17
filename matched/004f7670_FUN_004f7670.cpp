// STATUS: MATCH
struct Dst { int pad[4]; int v; };
struct Src { int pad[1]; int w; };
// FUNCTION: 004f7670
void Copy(Dst* d, Src* s) {
  Dst* dd = d;
  int* pv = &dd->v;
  if (s) *pv = s->w; else *pv = 0;
}
