// STATUS: MATCH
// DOES: [Rendering] Removes a part from a rigid model.
// NAME: Adept::Shape::RemoveChild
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
};
namespace Adept {
struct Shape {
  virtual void vf00();
  int id;                 // +0x04
  char pad_8[0x148];
  HRef* slots;            // +0x150
  unsigned short count;   // +0x154
  void vf0F(Item* p);
};
// FUNCTION: 00519b20 ?vf0F@Shape@Adept@@QAEXPAUItem@@@Z
void Shape::vf0F(Item* p)
{
  unsigned short n = count;
  for (unsigned short i = 0; i < n; i++) {
    if (slots[i].Get() == p) {
      slots[i].h = 0;
      break;
    }
  }
  p->owner = 0;
}
}
