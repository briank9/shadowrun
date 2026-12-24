// STATUS: MATCH
// DOES: [HUD] Opens or closes the selection wheel.
// NAME: sr::HUDWindow::SetBindingWheelVisible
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
  virtual void V(int a0);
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

struct Self {
  char pad_0[0x80];
  unsigned h;   // +0x80
  void Handle_DispatchVf38(int a0);
};

// FUNCTION: 0078ccc0
void Self::Handle_DispatchVf38(int a0)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->V(a0);
}
