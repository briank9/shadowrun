// STATUS: 9.0% handle-resolve hand attempt, see hr log
struct Bits { unsigned b0 : 1; unsigned b1 : 1; unsigned b2 : 1; };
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
  virtual void V(int b);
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

namespace gaia {
struct gaiaWorld {
  char pad_0[0x9c];
  unsigned h;   // +0x9c
  int vf2E(int a, int b);
};

// FUNCTION: 004f18a0
int gaiaWorld::vf2E(int a, int b)
{
  unsigned& f = *(unsigned*)((char*)this + 0x28);
  if ((f >> 2) & 1) f &= ~4;
  Resolve(&g_HandleTable[h & 0xffff], h)->V(b);
  return a;
}
}
