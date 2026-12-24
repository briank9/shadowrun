// STATUS: MATCH
// DOES: [Game modes] Passes a call on to the artifact, when it exists.
// NAME: sr::srGameTypeDeathMatch::NotifyArtifact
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
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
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

namespace sr {
struct srGameTypeDeathMatch {
  char pad_0[0x478];
  unsigned h;   // +0x478
  void vf9B();
};

// FUNCTION: 00762100
void srGameTypeDeathMatch::vf9B()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->V();
}
}
