// STATUS: MATCH
// DOES: [Camera] Ends a cut scene and starts its trigger for tidying up, if it has one.
// NAME: gaia::gaiaCinema::End
struct X {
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
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual void v55();
  virtual void V(int a);
  char pad_4[0x66];
  bool b6a;
};
struct Obj;
struct L { X* Find(Obj* o, int k); };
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

namespace gaia {
struct gaiaCinemaBase {
  char pad_0[0x38];
  unsigned h;
  void vf16();
};
struct gaiaCinema : gaiaCinemaBase {
  L l3c;
  void vf16();
};

// FUNCTION: 0058bba0
void gaiaCinema::vf16()
{
  gaiaCinemaBase::vf16();
  X* x = l3c.Find(Resolve(&g_HandleTable[h & 0xffff], h), 10);
  if (x) {
    x->V(1);
    x->b6a = true;
  }
}
}
