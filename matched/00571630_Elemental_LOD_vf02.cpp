// STATUS: MATCH
// DOES: [Files] Saves a shape with several detail versions and the distances at which each one is used.
// NAME: Elemental::LOD::Save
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

struct LodEntry {
  unsigned h;   // +0
  float dist;   // +4
  int b;        // +8
};

namespace Elemental {
struct Base {
  void vf02(Stream* s, Rec* r);                      // 0x5779d0
};
struct LOD : Base {
  char pad_0[0x70];
  LodEntry* m_entries;   // +0x70
  int m_count;           // +0x74
  char m_flag;           // +0x78
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 00571630
void LOD::vf02(Stream* s, Rec* r)
{
  Base::vf02(s, r);
  if (r->count > 0) return;
  s->Write(&m_flag, 1);
  int n = m_count;
  s->Write(&n, 4);
  for (int i = 0; i < m_count; i++) {
    s->Write(&m_entries[i].dist, 4);
    s->Write(&m_entries[i].b, 4);
    unsigned* ph = &m_entries[i].h;
    Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Save(s, r);
    if (r->count > 0) return;
  }
}
}
