// STATUS: 26.0% handle-resolve hand attempt, see hr log
struct Obj;
struct H { unsigned h; Obj* Get2(); };
struct Q { char pad_0[0x70]; H hnd; void Ext(); };
struct S { int F(Obj* o); void G(Obj* o); };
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
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  char pad_20[0x54 - 0x20];
  Q* q;
  void Obj_CheckStateAndDispatch();
};

// FUNCTION: 005b24d0
void Self::Obj_CheckStateAndDispatch()
{
  S& s = *(S*)&h;
  unsigned* ph = &q->hnd.h;
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (s.F(o) == 12) {
    q->Ext();
    return;
  }
  s.G(q->hnd.Get2());
}
