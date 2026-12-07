// STATUS: 83.3% handle-resolve hand attempt, see hr log
struct Obj {
  int d;
  char pad_4[0x13c - 4];
  int f;
};
typedef void (__thiscall *Fn)(Obj*);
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

namespace PixelStorm {
struct BakedInstance {
  char pad_0[0x120];
  unsigned h;   // +0x120
  void vf1B();
};

// FUNCTION: 006b69e0
void BakedInstance::vf1B()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->f = (*(int*)((char*)this + 0xe0));
  ((Fn)(*(void***)o)[0x64 / 4])(o);
}
}
