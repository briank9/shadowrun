// STATUS: 70.2% handle-resolve hand attempt, see hr log
struct Obj {
  char pad_0[0x4cd];
  bool b;
};
struct T { int Check(); };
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
  char pad_20[0x42a - 0x20];
  bool b42a;
  char pad_42b[0x44c - 0x42b];
  T t44c;
  bool Obj_ConsumeFlagOnce();
};

// FUNCTION: 0088de30
bool Self::Obj_ConsumeFlagOnce()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o->b) return false;
  if (b42a && t44c.Check()) {
    b42a = false;
    return true;
  }
  return false;
}
