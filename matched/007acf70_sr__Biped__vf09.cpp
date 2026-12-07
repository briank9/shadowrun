// STATUS: 12.5% handle-resolve hand attempt, see hr log
struct S { int d; };
struct X { char pad_0[0x224]; S s; };
struct Obj;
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

struct Hnd2 { unsigned h; X* Fetch(); __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
namespace sr {
struct Biped {
  char pad_0[0x9a8];
  S s9a8;
  char pad_9ac[0xf90 - 0x9ac];
  Hnd2 hnd;
  S* vf09();
};
// FUNCTION: 007acf70
S* Biped::vf09()
{
  if (hnd.Get()) return &hnd.Fetch()->s;
  return &s9a8;
}
}
