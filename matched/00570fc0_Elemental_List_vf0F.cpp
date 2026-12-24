// STATUS: MATCH twin of 00543a00
// DOES: [Core] Takes an object out of a list of placed objects; its place in the list stays empty.
// NAME: Elemental::List::Remove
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
namespace Elemental {
struct List {
  virtual void vf00();
  int id;                 // +0x04
  char pad_8[0xb8];
  HRef* slots;            // +0xc0
  unsigned short count;   // +0xc4
  void vf0F(Item* p);
};
// FUNCTION: 00570fc0 ?vf0F@List@Elemental@@QAEXPAUItem@@@Z
void List::vf0F(Item* p)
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
