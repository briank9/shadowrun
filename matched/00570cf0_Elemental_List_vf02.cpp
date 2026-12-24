// STATUS: MATCH twin of 00543720
// DOES: [Files] Saves a list of placed objects with all of its parts.
// NAME: Elemental::List::Save
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(const void* src, int n);        // slot 7 (0x1c)
};
struct Rec {
  char pad_0[0xc];
  int count;                                         // +0xc
};
struct Element {
  void Save(Stream* s, Rec* r);                      // 0x46e150
};
struct HandleEntry { Element* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Element* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Element* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Elemental {
struct Canvas {
  void* vptr;
  char pad_4[0xc0 - 4];
  void vf02(Stream* s, Rec* r);                      // 0x544c20
};
struct List : Canvas {
  unsigned* m_children;                              // +0xc0
  unsigned short m_count;                            // +0xc4
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 00570cf0
void List::vf02(Stream* s, Rec* r)
{
  Canvas::vf02(s, r);
  if (r->count > 0) return;
  unsigned short n = m_count;
  s->Write(&n, 2);
  for (unsigned short i = 0; i < n; ++i) {
    unsigned* ph = &m_children[i];
    Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Save(s, r);
    if (r->count > 0) return;
  }
}
}
