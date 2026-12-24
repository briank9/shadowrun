// STATUS: MATCH
// DOES: [AI] Starts the search for a lost opponent.
// NAME: sr::State_Search::Enter
struct P {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void V(int a, int b, int c);
  int pad_4;
  int kind;
};
struct Obj {
  char pad_0[0x184];
  P* p;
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
struct State_SearchBase {
  char pad_0[0x20];
  unsigned h;
  void vf36();
};
struct State_Search : State_SearchBase {
  void Next();
  void vf36();
};

// FUNCTION: 0083e620
void State_Search::vf36()
{
  State_SearchBase::vf36();
  P* p = Resolve(&g_HandleTable[h & 0xffff], h)->p;
  if (p->kind == 1 || p->kind == 5) p->V(6, 0, 0);
  Next();
}
}
