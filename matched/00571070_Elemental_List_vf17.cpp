// STATUS: MATCH
// DOES: [Core] Marks a list of placed objects as up to date and updates the places of all its parts when asked to.
// NAME: Elemental::List::UpdatePlace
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

namespace Elemental {
struct Root {
  void* vt;
  char pad_4[0x80];
  unsigned flags;
  char pad_88[0x38];
  unsigned* handles;
  int count;
  void vf17(unsigned f);
};
}

// FUNCTION: 00571070
void Elemental::Root::vf17(unsigned f) {
  flags &= ~2u;
  if ((flags & 0x18) == 0x18) return;
  if (!(f & 4)) return;
  for (unsigned short i = 0; i < count; i++) {
    unsigned* p = &handles[i];
    Obj* o = Resolve(&g_HandleTable[*p & 0xffff], *p);
    if (o) o->vf17(f);
  }
}
