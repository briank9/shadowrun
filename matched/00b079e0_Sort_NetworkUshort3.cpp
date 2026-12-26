// STATUS: MATCH
// DOES: [Physics] Writes the numbers of the corners in use to the stored entry, sorted for each shape.
// NAME: hkGsk_exitToCache
struct Elem { int pad[3]; unsigned short v; unsigned short pad2; };

struct Out {
  unsigned short v[4];
  unsigned char n0;
  unsigned char n1;
};

__forceinline void Sort3(const Elem* e, int n, unsigned short* out, const int& k) {
  unsigned short a = e[0].v;
  if (n >= 2) {
    unsigned short b = e[1].v;
    int sw = 0;
    if (b > a) { unsigned short t = b; b = a; a = t; sw = 1; }
    if (n > 2) {
      unsigned short c = e[2].v;
      if (c > a) { unsigned short t = c; c = a; a = t; sw++; }
      if (sw == 1) { unsigned short t = c; c = b; b = t; }
      out[k + 2] = c;
    }
    out[k + 1] = b;
  }
  out[k] = a;
}

struct Sorter {
  int n0;
  int n1;
  int pad[6];
  Elem a[12];
  Elem b[12];
  void Sort(Out* o);
};

// FUNCTION: 00b079e0
void Sorter::Sort(Out* o) {
  o->n0 = (unsigned char)n0;
  o->n1 = (unsigned char)n1;
  Sort3(a, n0, o->v, 0);
  Sort3(b, n1, o->v, n0);
}
