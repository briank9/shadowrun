// STATUS: MATCH
// DOES: [HUD] Destructor of the base class of all HUD panels: releases its pictures.
struct Elem7 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
};

struct Item { int d[4]; Elem7* p; };   // 0x14 bytes

extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();

struct ItemVec {
  char al;
  Item* first; Item* last; Item* end;
  unsigned size() const { return first == 0 ? 0 : last - first; }
  Item& operator[](unsigned i) { return first[i]; }
  ~ItemVec() {
    if (first != 0) Mem_FreeOrRelease(first, g_heap);
    first = 0; last = 0; end = 0;
  }
};

struct ElementBase {
  int d[2];
  virtual ~ElementBase();      // 0x46dee0
};

namespace sr {
struct HUDElement : ElementBase {
  int pad_0c[(0x34 - 0x0c) / 4];
  Elem7* m34;                  // +0x34
  ItemVec items;               // +0x38
  int pad_48[(0x90 - 0x48) / 4];
  Elem7* m90;                  // +0x90
  virtual ~HUDElement();
};

// FUNCTION: 0079e680
HUDElement::~HUDElement()
{
  m34->v7();
  m90->v7();
  for (unsigned i = 0; i < items.size(); ++i)
    items[i].p->v7();
}
}
