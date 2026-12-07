// STATUS: 94.9% only the first resolve's 'push ebp' is scheduled one store later than the original (mid/pre orders, Hnd getter, ph pointer, return types tried)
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

struct Obj {
  void ApplyMeleeDamage(int amount, Obj* src, bool flag);
};

namespace sr {
struct OrderFormMeleeDamage {
  char pad_0[0x20];
  unsigned target;   // +0x20
  unsigned source;   // +0x24
  bool flag;         // +0x28
  int amount;        // +0x2c
  void vf03();
};

// FUNCTION: 007b0bb0
void OrderFormMeleeDamage::vf03()
{
  Obj* t = Resolve(&g_HandleTable[target & 0xffff], target);
  Obj* s = Resolve(&g_HandleTable[source & 0xffff], source);
  t->ApplyMeleeDamage(amount, s, flag);
}
}
