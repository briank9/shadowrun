// STATUS: MATCH
// DOES: [Animation] Updates the animation of the first-person arms.
// NAME: sr::Biped::UpdateFirstPersonAnimation
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d();
  virtual void Apply(int p, float w);
  void Update(float dt);
  void BuildSlots(float dt, int p, float w);
  void SetWeight(int p, float w);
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

namespace sr {
struct Biped {
  char pad_0[0x364];
  int index_364;
  char pad_368[0x385 - 0x368];
  char b385;
  char b386;
  char pad_387[0x7f8 - 0x387];
  int p7f8;
  unsigned* handles;
  char pad_800[5];
  char b805;
  void vf8E(float dt, char force);
};

// FUNCTION: 00964bd0
void Biped::vf8E(float dt, char force) {
  unsigned* ph = &handles[index_364];
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (p7f8 != 0 && o != 0) {
    o->Update(dt);
    if (force || b386) {
      o->Apply(p7f8, 1.0f);
      if (!b385) o->BuildSlots(dt, p7f8, 1.0f);
      o->SetWeight(p7f8, 1.0f);
      b805 = force;
    }
  }
}
}
