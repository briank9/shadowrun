// STATUS: MATCH
// DOES: [Effects] Stores the place of the object an effect belongs to in the effect.
// NAME: sr::srEvent::TakeParentPlace
struct M34 { float m[12]; };
struct MDst { void Copy(const M34* s); };
struct Obj {
  char pad_0[0x90];
  M34 m;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  char pad_0[0x60];
  unsigned h;   // +0x60
  void Entity_CopyMat3x4FromTable();
};

// FUNCTION: 007fc2e0
void Self::Entity_CopyMat3x4FromTable()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  (*(MDst*)((char*)this + 0x240)).Copy(&o->m);
}
