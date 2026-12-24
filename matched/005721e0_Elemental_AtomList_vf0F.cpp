// STATUS: MATCH
// DOES: [Debug] Returns the memory of all parts of a shape and adds up their corner points and indices.
// NAME: Elemental::AtomList::GetMemory
namespace Elemental {
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual int vf0F(void*, void*);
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
  int vf0F(void*, void*);
};

// FUNCTION: 005721e0
int AtomList::vf0F(void* a, void* b) {
  int total = 0;
  for (int i = 0; i < count; ++i) {
    const unsigned& h = handles[i];
    Obj* obj = Resolve(&g_HandleTable[h & 0xffff], h);
    total += obj->vf0F(a, b);
  }
  return total;
}
}
