// STATUS: MATCH
// DOES: [Input] Tells whether a character is played by a human with mouse and keyboard.
// NAME: sr::Biped::IsMouseAndKeyboard
struct X { bool Ext(); };
struct S { X* Get(); };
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
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual bool A();
  char pad_4[0x2dc];
  S s;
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
  char pad_0[0xf90];
  unsigned h;   // +0xf90
  bool Handle_CheckStateThenCallVirtual50();
};

// FUNCTION: 007af7c0
bool Self::Handle_CheckStateThenCallVirtual50()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && o->A()) {
    X* x = o->s.Get();
    if (x) return x->Ext();
  }
  return false;
}
