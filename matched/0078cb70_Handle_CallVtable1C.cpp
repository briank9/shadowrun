// STATUS: MATCH
// DOES: [Core] Calls the release function of a linked object when it still exists.
// NAME: Handle_CallRelease_0078cb70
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

struct Self {
  char pad_0[0x6c];
  unsigned h;   // +0x6c
  void Handle_CallVtable1C();
};

// FUNCTION: 0078cb70
void Self::Handle_CallVtable1C()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->V();
}
