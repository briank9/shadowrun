// STATUS: MATCH
// DOES: [AI] Forgets the list of orders of a character and lets go of the two behaviours that carry them out.
// NAME: sr::State_Obey::Shutdown
struct V {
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
  virtual void F();
};
struct Obj {
  char pad_0[0x4a4];
  int f;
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
struct State_Obey {
  char pad_0[0x20];
  unsigned h;   // +0x20
  char pad_24[0x1c];
  volatile int f40;
  int f44;
  int pad_48;
  V* p4c;
  V* p50;
  V* First() const volatile { return p4c; }
  void vf04();
};

// FUNCTION: 008236e0
void State_Obey::vf04()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  f40 = o->f;
  V* p = First();
  f44 = 0;
  if (p) p->F();
  if (p50) p50->F();
  p50 = 0;
  p4c = 0;
}
}
