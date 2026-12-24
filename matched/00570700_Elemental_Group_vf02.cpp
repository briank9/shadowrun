// STATUS: MATCH
// DOES: [Files] Saves a group of placed objects with all of its parts.
// NAME: Elemental::Group::Save
// Elemental::Group::vf02 (Save): base save, then (record count <= 0) writes the child count of the cache at
// +0x150 and saves every child (0x46e150), stopping when the record reports an error.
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
struct Cache {
  int Count();                                       // 0x4808c0
};
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Element* Next();       // 0x480de0
  void Release();        // 0x480d20
};

namespace Adept {
struct ChoppedElement {
  void* vptr;
  char pad_4[0x150 - 4];
  void vf02(Stream* s, Rec* r);                      // 0x565b80
};
}

namespace Elemental {
struct Group : Adept::ChoppedElement {
  char m_children[1];                                // +0x150
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 00570700
void Group::vf02(Stream* s, Rec* r)
{
  Adept::ChoppedElement::vf02(s, r);
  if (r->count > 0) return;
  __declspec(align(8)) CacheIter it((Cache*)m_children);
  it.Reset();
  int n = it.cache->Count();
  s->Write(&n, 4);
  for (Element* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    e->Save(s, r);
    if (r->count > 0) return;
  }
}
}
