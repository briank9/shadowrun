// STATUS: MATCH
// DOES: [Particles] Draws a running prepared particle layer of an effect.
// NAME: PixelStorm::BakedInstance::Draw
// PixelStorm::BakedInstance::vf19
struct Item;
struct Ctx {
  Item* AllocNextSlot(int a);
};
struct Item {
  void TransformAndClip(Ctx* c, int b);
  void InitOnce(Ctx* c);
};
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17();
  virtual void Add(Ctx* c, Item* it);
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

struct BakedInstance {
  char pad_0[0x120];
  unsigned hRef;
  void vf19(Ctx* c, int a, int b);
};

// FUNCTION: 006b6950
void BakedInstance::vf19(Ctx* c, int a, int b) {
  Obj* o = Resolve(&g_HandleTable[hRef & 0xffff], hRef);
  Item* it = c->AllocNextSlot(a);
  if (it) {
    it->TransformAndClip(c, b);
    it->InitOnce(c);
    o->Add(c, it);
  }
}
