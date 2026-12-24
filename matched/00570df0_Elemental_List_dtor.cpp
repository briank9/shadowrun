// STATUS: MATCH twin of 00543830
// DOES: [Core] Destroys a list of placed objects and lets go of all its parts.
// NAME: Elemental::List::~List
// Elemental::List destructor: notify every live handle in the slot array (vtable slot 7), free the array
// (member dtor), then the out-of-line base destructor (0x5455d0).
struct Item {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void Detach();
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
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct SlotArr {
  HRef* data;
  ~SlotArr() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
struct Base { Base(void* ctx); virtual ~Base(); char pad[0xbc]; };
namespace Elemental {
struct List : Base {
  SlotArr slots;            // +0xc0
  struct Cnt { unsigned short n, cap; } count;   // +0xc4
  virtual ~List();
};
// FUNCTION: 00570df0
List::~List()
{
  Cnt c = count;
  unsigned short n = c.n;
  for (unsigned short i = 0; i < n; i++) {
    Item* o = slots.data[i].Get();
    if (o) o->Detach();
  }
}
}
