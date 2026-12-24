// STATUS: MATCH
// DOES: [Tech] Updates the hologram and ends it when its time is up.
// NAME: sr::Hologram::Update
struct Owner { char pad_0[0xc8]; bool active; };
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void Touch(HandleEntry* p) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
}

namespace sr {
struct AntiMagicTech {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void vf16(float dt);   // 0x880320
  virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c();
  virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20();
  virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
  virtual void Expire(int a);    // 0xa4
  char pad_4[0x18];
  unsigned h;          // 0x1c
  char pad_20[8];
  unsigned h2;         // 0x28
  char pad_2c[0x80 - 0x2c];
  float timer;         // 0x80
};
struct Hologram : AntiMagicTech {
  virtual void vf16(float dt);
};

// FUNCTION: 00864c40
void Hologram::vf16(float dt)
{
  Owner* o = Resolve(&g_HandleTable[h & 0xffff], h);
  AntiMagicTech::vf16(dt);
  Touch(&g_HandleTable[h2 & 0xffff]);
  if (o->active && timer > 0.0f) {
    timer = timer - dt;
    if (!(timer > 0.0f))
      Expire(0);
  }
}
}
