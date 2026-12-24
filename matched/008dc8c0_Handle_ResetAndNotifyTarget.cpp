// STATUS: MATCH
// DOES: [Effects] Ends the lasting effect on an object.
// NAME: sr::Object::ClearLastingEffect
struct Obj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void V();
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

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
struct Self {
  char pad_0[0x2d8];
  bool b2d8;
  Hnd hnd;   // +0x2dc
  char pad_2e0[0x10];
  int f2f0;
  void Handle_ResetAndNotifyTarget();
};
// FUNCTION: 008dc8c0
void Self::Handle_ResetAndNotifyTarget()
{
  b2d8 = false;
  f2f0 = 0;
  Obj* o = hnd.Get();
  if (o) o->V();
}
