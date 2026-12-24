// STATUS: MATCH
// DOES: [AI] Probably: asks the senses of a bot for a new look at its surroundings when it finds no way to cover.
// NAME: sr::State_TakeCover::OnNoPath
struct Sub {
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
  virtual void v15();
  virtual int V();
};
struct Obj {
  char pad_0[0x180];
  Sub* sub;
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
struct State_TakeCover {
  char pad_0[0x20];
  unsigned h;   // +0x20
  int vf18(int a);
};

// FUNCTION: 00841260
int State_TakeCover::vf18(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->sub->V();
}
}
