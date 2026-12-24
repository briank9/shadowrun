// STATUS: MATCH
// DOES: [Particles] Per-frame update of a running particle layer of an effect.
// NAME: PixelStorm::ParticleSystemInstance::Update
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
  virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25();
  virtual void Slot26(int a);
  char pad_4[0x160 - 4];
  float f[11];                                         // +0x160
};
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

struct ParticleSystemInstance {
  char pad_0[0xf0];
  float f[11];                                         // +0xf0
  char pad_11c[0x120 - 0x11c];
  unsigned h;                                          // +0x120
  void vf1C(int a);
};

// FUNCTION: 006b8710
void ParticleSystemInstance::vf1C(int a) {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->Slot26(a);
  f[0] = o->f[0]; f[1] = o->f[1]; f[2] = o->f[2]; f[3] = o->f[3];
  f[4] = o->f[4]; f[5] = o->f[5]; f[6] = o->f[6]; f[7] = o->f[7];
  f[8] = o->f[8]; f[9] = o->f[9]; f[10] = o->f[10];
}
