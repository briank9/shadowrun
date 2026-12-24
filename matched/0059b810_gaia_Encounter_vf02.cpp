// STATUS: MATCH
// DOES: [Files] Saves an encounter with its platoons and areas.
// NAME: gaia::Encounter::Save
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(const void* src, int n);        // slot 7 (0x1c)
};
struct Rec { char pad_0[0xc]; int count; };
void Archive_WritePtr(Stream* s, void* p);           // 0x4e9260
struct Element { void Save(Stream* s, Rec* r); };      // 0x46e150
struct Cache { unsigned short Count(); };              // 0x4808c0
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Element* Next();       // 0x480de0
  void Release();        // 0x480d20
};
struct HandleEntry { Element* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Element* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Element* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HVec {
  unsigned* first;
  unsigned* last;
  unsigned size() const { return first == 0 ? 0 : last - first; }
};

namespace gaia {
struct AI {
  void* vptr;
  char pad_4[0x8c - 4];
  Cache m_cache;                 // +0x8c
  char pad_8d[0x178 - 0x8d];
  void vf02(Stream* s, Rec* r);  // 0x5c9160
};
struct Encounter : AI {
  char pad_178[0x17c - 0x178];
  void* f17c;                    // +0x17c
  char pad_180[4];
  HVec handles;                  // +0x184
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 0059b810
void Encounter::vf02(Stream* s, Rec* r)
{
  AI::vf02(s, r);
  if (r->count > 0) return;
  Archive_WritePtr(s, &f17c);
  unsigned n = m_cache.Count();
  s->Write(&n, 2);
  __declspec(align(8)) CacheIter it(&m_cache);
  it.Reset();
  for (Element* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    e->Save(s, r);
  }
  unsigned m;
  if (handles.first == 0) m = 0; else m = (unsigned short)(handles.last - handles.first);
  s->Write(&m, 2);
  for (unsigned* p = handles.first; p != handles.last; ++p)
    Resolve(&g_HandleTable[*p & 0xffff], *p)->Save(s, r);
}
}
