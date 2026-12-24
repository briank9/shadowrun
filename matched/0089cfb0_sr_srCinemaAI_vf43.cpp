// STATUS: MATCH twin of 0089cf40
// DOES: [AI] Asks a linked object and then the base class for a yes or no about the script of a cut scene.
// NAME: sr::srCinemaAI::Check_43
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
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual bool V();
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

namespace sr {
struct srCinemaAI {
  char pad_0[0x188];
  unsigned h;   // +0x188
  bool Other();
  bool vf43();
};

// FUNCTION: 0089cfb0
bool srCinemaAI::vf43()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o->V()) return false;
  return Other();
}
}
