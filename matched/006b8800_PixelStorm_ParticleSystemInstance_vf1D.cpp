// STATUS: MATCH
// DOES: [Particles] Lets a running particle layer make no new particles; those that are there live on.
// NAME: PixelStorm::ParticleSystemInstance::StopEmitting
// PixelStorm::BakedInstance::vf1D: resolve the handle at +0x120 through the global handle table and tail-call
// virtual slot 27 of the object.
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
  virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26();
  virtual void Slot27();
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
  unsigned h;                                          // +0x120
  void vf1D();
};

// FUNCTION: 006b8800
void BakedInstance::vf1D() {
  Resolve(&g_HandleTable[h & 0xffff], h)->Slot27();
}
