// STATUS: MATCH
// DOES: [AI] Per-frame step of the commands of an AI; passes a new order on to the character once.
// NAME: sr::srAIEntity::vf03_Update
struct S { int Get(); };
struct Obj {
  typedef void (__thiscall *Callback)(Obj*, int);
  struct Dispatch {
    void* pad[0x18c / 4];
    Callback V;
  } *vt;
  char pad_4[0x18];
  S s;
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

namespace sr {
struct srAIEntityBase {
  char pad_0[0x19b];
  bool f;
  char pad_19c[0x34];
  unsigned h;
  void vf03();
};
struct srAIEntity : srAIEntityBase {
  void vf03();
};

// FUNCTION: 00953200
void srAIEntity::vf03()
{
  srAIEntityBase::vf03();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && f) {
    f = false;
    Obj::Callback* slot = &o->vt->V;
    (*slot)(o, o->s.Get());
  }
}
}
