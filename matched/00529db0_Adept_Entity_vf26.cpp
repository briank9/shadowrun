// STATUS: MATCH
// DOES: [Objects] Returns the map cell in which the model of an object stands.
// NAME: Adept::Entity::GetCell
struct Obj {
  char pad_0[0x10];
  unsigned hParent;
};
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
struct Entity {
  virtual void v00();
  char pad_4[0x5c];
  unsigned hOwner;
  Obj* vf26();
};

// FUNCTION: 00529db0
Obj* Entity::vf26() {
  Obj* o = Resolve(&g_HandleTable[hOwner & 0xffff], hOwner);
  return Resolve(&g_HandleTable[o->hParent & 0xffff], o->hParent);
}
}
