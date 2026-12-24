// STATUS: MATCH
// DOES: [Map] Passes a set of marks on to all sectors and portals of the map.
// NAME: Adept::SectorMap::SetFlagsOnAll
struct Obj { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a();
  virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10();
  virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
  virtual void vf17(unsigned flags); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Adept {
struct Hell {
  void* vt;
  void vf17(unsigned f);
};
struct SectorMap : Hell {
  char pad_4[0x170];
  unsigned* handles174;  // +0x174
  int count178;          // +0x178
  unsigned* handles17c;  // +0x17c
  int count180;          // +0x180
  void vf17(unsigned f);
};
}

// FUNCTION: 004cf590
void Adept::SectorMap::vf17(unsigned f) {
  Hell::vf17(f);
  if (f & 4) {
    for (int i = 0; i < count178; i++) {
      unsigned* p = &handles174[i];
      Resolve(&g_HandleTable[*p & 0xffff], *p)->vf17(f);
    }
    for (int i = 0; i < count180; i++) {
      unsigned* p = &handles17c[i];
      Resolve(&g_HandleTable[*p & 0xffff], *p)->vf17(f);
    }
  }
}
