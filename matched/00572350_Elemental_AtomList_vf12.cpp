// STATUS: MATCH
// DOES: [Rendering] Draws all parts of a shape.
// NAME: Elemental::AtomList::Draw
namespace Elemental {
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11();
  virtual void vf12(void*, void*);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  unsigned hh = h;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct AtomList {
  char pad[0x70];
  unsigned* handles;
  int count;
  void vf12(void*, void*);
};

// FUNCTION: 00572350
void AtomList::vf12(void* a, void* b) {
  int n = count;
  for (int i = 0; i < n; ++i) {
    const unsigned& h = handles[i];
    Obj* obj = Resolve(&g_HandleTable[h & 0xffff], h);
    obj->vf12(a, b);
  }
}
}
