// STATUS: MATCH
// DOES: [Map] Asks the loaded data object of the sector (+0x208) for a number; zero when there is none.
// NAME: sr::srSector::QueryDataValue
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
  virtual float V();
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

namespace sr {
struct srSector {
  char pad_0[0x208];
  unsigned h;   // +0x208
  float vf20();
};

// FUNCTION: 007a0570
float srSector::vf20()
{
  float r = 0.0f;
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) r = o->V();
  return r;
}
}
