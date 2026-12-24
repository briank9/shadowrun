// STATUS: MATCH
// DOES: [AI] Starts moving to a place to shoot from.
// NAME: sr::Bot_MoveToFire::Enter
struct X { bool Check(); };
struct Obj { X* Get(); };
struct Base { void vf36(); };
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

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
namespace sr {
struct Bot_MoveToFire {
  char pad_0[0x20];
  Hnd hnd;
  char pad_24[0x30];
  float f54;
  bool b58;
  void Next();
  void vf36();
};
// FUNCTION: 0080e100
void Bot_MoveToFire::vf36()
{
  ((Base*)this)->vf36();
  f54 = 1.0f;
  b58 = hnd.Get()->Get()->Check() != 0;
  Next();
}
}
