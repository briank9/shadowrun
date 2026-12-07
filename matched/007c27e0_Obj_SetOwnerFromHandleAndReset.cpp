// STATUS: 61.5% handle-resolve hand attempt, see hr log
struct Obj {
  int pad_0;
  int id;
};
struct P { char pad_0[0x60]; unsigned h; };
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
  void Update();
  void Obj_SetOwnerFromHandleAndReset(P* p);
};

// FUNCTION: 007c27e0
void Self::Obj_SetOwnerFromHandleAndReset(P* p)
{
  Obj* o = Resolve(&g_HandleTable[p->h & 0xffff], p->h);
  if (o) h = o->id;
  else h = 0;
  Update();
}
