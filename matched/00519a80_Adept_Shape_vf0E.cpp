// STATUS: 86.1% loop matches; tail loads p before the slot address (orig: lea slot first, then mov edx,p)
struct Item {
  int pad_0;
  unsigned handle;   // +0x04
  char pad_8[8];
  int owner;         // +0x10
};
struct HandleEntry { Item* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Item* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Item* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct HRef {
  unsigned h;
  __forceinline Item* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
  __forceinline void Set(Item* p) { if (p) h = p->handle; else h = 0; }
};
namespace Adept {
struct Shape {
  virtual void vf00();
  int id;                 // +0x04
  char pad_8[0x148];
  HRef* slots;        // +0x150
  int count;              // +0x154
  void vf0E(Item* p);
  
};
// FUNCTION: 00519a80 ?vf0E@Shape@Adept@@QAEXPAUItem@@@Z
void Shape::vf0E(Item* p)
{
  int i;
  for (i = 0; i < count; i++) {
    if (!slots[i].Get()) break;
  }
  slots[i].Set(p);
  p->owner = id;
}
}
