// STATUS: 79.8% handle-resolve hand attempt, see hr log
struct Obj;
struct S { Obj* Ext(); };
struct X { char pad_0[0x11c]; S s; };
struct Finder { X* Find(); };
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
  char pad_0[0x44c];
  unsigned h;   // +0x44c
  Finder f450;
  Obj* Obj_EnsureRegistered();
};

// FUNCTION: 00775100
Obj* Self::Obj_EnsureRegistered()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o;
  X* x = f450.Find();
  if (x) return x->s.Ext();
  return 0;
}
