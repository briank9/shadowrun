// STATUS: MATCH
// DOES: [Effects] Draws all layers of an effect.
// NAME: PixelStorm::EffectElement::Draw
struct Ctx {
  char pad_0[0x21c];
  int layer;                             // +0x21c
  char pad_220[4];
  int count;                             // +0x224
};
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24();
  virtual void Render64(Ctx* c, int a, int flag);
  virtual void v26(); virtual void v27(); virtual void v28();
  virtual void Render74(Ctx* c, int a, int b);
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

struct EffectElement {
  char pad_0[0x84];
  unsigned flags;                        // +0x84
  char pad_88[0xc0 - 0x88];
  unsigned* handles;                     // +0xc0
  int count;                             // +0xc4
  char pad_c8[8];
  unsigned next;                         // +0xd0
  unsigned char layerMask;               // +0xd4
  void vf1D(Ctx* c, int a, int b);
};

// FUNCTION: 006c2db0
void EffectElement::vf1D(Ctx* c, int a, int b) {
  if (!(layerMask & (1 << c->layer))) {
    int flag;
    if (flags & 0x400)
      flag = c->count > 1;
    else
      flag = 0;
    int n = count;
    for (int i = 0; i < n; i++) {
      unsigned* ph = &handles[i];
      Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
      if (o) o->Render64(c, a, flag);
    }
  }
  Obj* o = Resolve(&g_HandleTable[next & 0xffff], next);
  if (o) o->Render74(c, a, b);
}
