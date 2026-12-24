// STATUS: MATCH
// DOES: [HUD] Shows or hides the HUD of all players.
// NAME: HudRenderer::SetVisible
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
  virtual void V(int a);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  unsigned h;   // +0x0
  void Dispatch_ActiveHandlers(int a);
};

// FUNCTION: 006f8a20
void Self::Dispatch_ActiveHandlers(int a)
{
  for (int i = 0; i < 4; i++) {
    unsigned* p = (unsigned*)this;
    Obj* o = Resolve(&g_HandleTable[p[i] & 0xffff], p[i]);
    if (o) o->V(a);
  }
}
