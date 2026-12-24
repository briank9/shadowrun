// STATUS: MATCH
// DOES: [Animation] Prepares the holder with an animation that is already loaded.
// NAME: Anim::AnimHolder::PrepareWithAnimation
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct Rig { char pad[0x4c]; int f4c; };
struct Anim {
  char pad[0x30]; float f30; int pad34; bool f38;
  void FindAppropriate(Rig* r, int a, int b, int c);
};

struct AnimHolder {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void vf17(Rig* r, int a, int b, int c); virtual void v12(); virtual void v13();
  virtual void v14();
  char pad4[0x15 - 4];
  bool f15;
  bool f16;
  char pad17[0x28 - 0x17];
  Anim* f28;
  char pad2c[0x7c - 0x2c];
  unsigned hRef;
};

// FUNCTION: 004b2e50
void AnimHolder::vf17(Rig* r, int a, int b, int c) {
  if ((Rig*)Resolve(&g_HandleTable[hRef & 0xffff], hRef) == r) {
    f28->FindAppropriate(r, a, b, c);
    Anim* m = f28;
    m->f30 = f15 ? 1.0f : -1.0f;
    f16 &= r->f4c > 0;
    f28->f38 = f16;
    v14();
  }
}
