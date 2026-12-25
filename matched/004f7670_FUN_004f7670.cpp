// STATUS: MATCH
// DOES: [Core] Stores a reference to an object at offset 0x10 of the given record: the number at offset 4 of the object, or zero when there is none.
struct Dst { int pad[4]; int v; };
struct Src { int pad[1]; int w; };
// FUNCTION: 004f7670
void Copy(Dst* d, Src* s) {
  Dst* dd = d;
  int* pv = &dd->v;
  if (s) *pv = s->w; else *pv = 0;
}
