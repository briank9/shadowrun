// STATUS: MATCH
// DOES: [Particles] Stops making new particles; those that are there live on.
// NAME: PixelStorm::Component::StopEmitting
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a();
  virtual void Notify();
};
struct Owner { char pad_0[0x44]; int value; };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd {
  unsigned h;
  __forceinline void* Get() const { return ResolveMid(&g_HandleTable[h & 0xffff], h); }
};

struct Component {
  char pad_0[0xf0];
  int ownerValue;     // f0
  char pad_f4[4];
  Hnd owner;          // f8
  char pad_fc[0x148 - 0xfc];
  int count;          // 148
  char pad_14c[4];
  unsigned* children; // 150
  char pad_154[0x190 - 0x154];
  unsigned flags;     // 190
  char pad_194[0x20c - 0x194];
  float timer;        // 20c
  void vf1B();
};

// FUNCTION: 006ae1a0
void Component::vf1B() {
  flags &= ~2u;
  timer = 1000000.0f;
  ownerValue = ((Owner*)owner.Get())->value;
  for (int i = 0; i < count; i++) {
    unsigned* ph = &children[i];
    Obj* o = (Obj*)ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) o->Notify();
  }
}
