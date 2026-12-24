// STATUS: MATCH
// DOES: [HUD] Hides the HUD panel number 0x12.
// NAME: sr::humanPlayer::HidePanel12
struct C {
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
  virtual void V(int a);
};
struct Obj {
  C* GetComp(int id);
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
struct humanPlayer {
  char pad_0[0x690];
  unsigned h;   // +0x690
  void vf3A();
};

// FUNCTION: 007c5780
void humanPlayer::vf3A()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) {
    C* c = o->GetComp(0x12);
    if (c) c->V(0);
  }
}
}
