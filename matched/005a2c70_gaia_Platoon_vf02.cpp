// STATUS: MATCH
// DOES: [Files] Saves a platoon with its squads.
// NAME: gaia::Platoon::Save
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(const void* src, int n);        // slot 7 (0x1c)
};
struct Rec { char pad_0[0xc]; int count; };
struct WString { void* s; };
void Wrap_ArchiveWriteWString(Stream* s, WString* w);   // 0x585c50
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

namespace gaia {
struct AI {
  void* vptr;
  char pad_4[0x8c - 4];
  Cache m_cache;                 // +0x8c
  char pad_8d[0x178 - 0x8d];
  void vf02(Stream* s, Rec* r);  // 0x5c9160
};
struct Platoon : AI {
  bool f178;                     // +0x178
  char pad_179;
  bool f17a;                     // +0x17a
  char pad_17b;
  WString name17c;               // +0x17c
  char pad_180[0x1a8 - 0x180];
  WString name1a8;               // +0x1a8
  char pad_1ac[0x1d4 - 0x1ac];
  int f1d4;                      // +0x1d4
  int f1d8;                      // +0x1d8
  char pad_1dc[0x1f0 - 0x1dc];
  bool f1f0;                     // +0x1f0
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 005a2c70
void Platoon::vf02(Stream* s, Rec* r)
{
  AI::vf02(s, r);
  if (r->count > 0) return;
  s->Write(&f1f0, 1);
  s->Write(&f17a, 1);
  s->Write(&f178, 1);
  s->Write(&f1d8, 4);
  Wrap_ArchiveWriteWString(s, &name17c);
  s->Write(&f1d4, 4);
  Wrap_ArchiveWriteWString(s, &name1a8);
  unsigned n = m_cache.Count();
  s->Write(&n, 2);
  __declspec(align(8)) CacheIter it(&m_cache);
  it.Reset();
  for (Element* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    e->Save(s, r);
  }
}
}
