// STATUS: MATCH
// DOES: [Map] Destroys the sector map with its sectors, portals and decals.
// NAME: Adept::SectorMap::~SectorMap
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
};
struct Container : Obj { void ShutdownLocked(); };   // 0x505630
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern void* g_heap;                                  // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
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
__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolveRef(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct HArr {
  unsigned* data;
  int count;
  ~HArr() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

namespace Adept {
struct SectorBase { char pad_4[0x16c]; virtual ~SectorBase(); };
struct SectorMap : SectorBase {
  Obj* obj;        // 0x170
  HArr a;          // 0x174
  HArr b;          // 0x17c
  unsigned h;      // 0x184
  virtual ~SectorMap();
};

// FUNCTION: 004d0750
SectorMap::~SectorMap() {
  obj->Release();
  int n = a.count;
  int i = 0;
  if (n > 0) {
    do {
      unsigned* ph = &a.data[i];
      Obj* o = ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
      if (o) o->Release();
      i++;
    } while (i < a.count);
  }
  for (i = 0; i < b.count; i++) {
    Obj* o = ResolveRef(b.data[i]);
    if (o) o->Release();
  }
  {
    Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
    if (o) ((Container*)o)->ShutdownLocked();
  }
  {
    Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
    if (o) o->Release();
  }
}
}
