// STATUS: MATCH
// DOES: [Magic] Starts casting the resurrection: takes the essence and plays the animation.
// NAME: sr::Resurrection::StartCast
// sr::Resurrection::vf39: base call, then resolves two handles (+0x38 target, +0x1c owner) and forwards to vslot 32.
struct Ent {
  char pad_0[0x88]; float f88; char pad_8c[0xa0 - 0x8c]; int a0; int a4;
};
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Resurrection {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void Apply(Ent* target, int a, int b, float f);
  char pad_4[0x1c - 4];
  unsigned hOwner;
  char pad_20[0x38 - 0x20];
  unsigned hTarget;
  void Base(int a, int b);
  void vf39();
};

// FUNCTION: 008662b0
void Resurrection::vf39() {
  Base(0, 0);
  Ent* t = Resolve(&g_HandleTable[hTarget & 0xffff], hTarget);
  Ent* o = Resolve(&g_HandleTable[hOwner & 0xffff], hOwner);
  Apply(t, o->a0, o->a4, o->f88);
}
