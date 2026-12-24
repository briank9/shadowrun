// STATUS: MATCH
// DOES: [Tech] Gives the enhanced vision to a character and moves its screen effect along.
// NAME: sr::Vision::BindCharacter
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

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

struct Key { int a, b; };
extern Key g_nullKey;

struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual bool IsReady();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual bool IsValid();
  void Release(Obj* o);
  void Reserve(Obj* o);
};

struct HRef {
  unsigned h;
  Target* Get();
};

struct Obj {
  char pad_0[0xa0];
  Key key;
  char pad_a8[0xf90 - 0xa8];
  HRef ref;
};

struct Ref {
  unsigned v;
  Ref& Assign(Obj* p);
};

struct Factory { Obj* Create(Key* k, Target* t); };
extern Factory* g_factory;

namespace sr {
struct Reflexes {
  char pad_0[0x1c];
  unsigned hRef;   // +0x1c
  char pad_20[0x28 - 0x20];
  unsigned h28;    // +0x28
  void vf15(Obj* p);
};
struct Vision : Reflexes {
  char pad_2c[0x84 - 0x2c];
  Ref h84;         // +0x84
  void vf15(Obj* p);
};

// FUNCTION: 0086fdf0
void Vision::vf15(Obj* p)
{
  Obj* r = ResolveMid(&g_HandleTable[h84.v & 0xffff], h84.v);
  Obj* o = ResolveMid(&g_HandleTable[h28 & 0xffff], h28);
  if (o && r) {
    Target* t = o->ref.Get();
    if (t && t->IsValid())
      t->Release(r);
  }
  Reflexes::vf15(p);
  Obj* self = ResolvePre(&g_HandleTable[hRef & 0xffff], hRef);
  Target* t = (Target*)ResolveMid(&g_HandleTable[p->ref.h & 0xffff], p->ref.h);
  if (t && t->IsValid() && t->IsReady()) {
    Key* k = &self->key;
    if (k->a != g_nullKey.a || k->b != g_nullKey.b) {
      if (!r) {
        r = g_factory->Create(k, t);
        h84.Assign(r);
        if (!r) return;
      }
      Target* t2 = p->ref.Get();
      if (t2 && t2->IsValid())
        t2->Reserve(r);
    }
  }
}
}
