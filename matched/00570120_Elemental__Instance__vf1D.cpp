// STATUS: MATCH
// DOES: [Rendering] Draws the shape of a placed object at its present place.
// NAME: Elemental::Instance::Draw
struct Ctx;
struct Item {
  bool Check(Ctx* c, void* key, int flags);   // 0x5530a0
  void Apply(Ctx* c);                         // 0x554150
};
struct Ctx {
  Item* Find(int id);                         // 0x5583f0
};
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17();
  virtual void Notify(Ctx* c, Item* it);      // +0x48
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

namespace Elemental {
struct Instance {
  char pad_0[0x90];
  char key_90[0x150 - 0x90];
  unsigned h;   // +0x150
  void vf1D(Ctx* c, int id, int unused);
};

// FUNCTION: 00570120
void Instance::vf1D(Ctx* c, int id, int unused)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) {
    Item* it = c->Find(id);
    if (it && it->Check(c, key_90, 0)) {
      it->Apply(c);
      o->Notify(c, it);
    }
  }
}
}
