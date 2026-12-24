// STATUS: MATCH
// DOES: [Map] Passes a request with two values on to the loaded data object of the sector (+0x208).
// NAME: sr::srSector::QueryData2
struct Obj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual int V(int a, int b);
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
namespace sr {
struct srSector {
  char pad_0[0x208];
  Hnd hnd;
  int vf38(int a, int b);
};
// FUNCTION: 007a05e0
int srSector::vf38(int a, int b)
{
  int r = 0;
  Obj* o = hnd.Get();
  if (o) r = o->V(a, b);
  return r;
}
}
