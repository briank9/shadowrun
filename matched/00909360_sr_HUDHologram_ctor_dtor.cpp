// STATUS: MATCH
// DOES: [HUD] Destructor of the hologram's distance marker: releases its icons.
// sr::HUDHologram::~HUDHologram: calls vf7 on every element of two pointer vectors, then the vectors free.
struct Elem7 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
};

extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();

struct PtrVec {
  char al;
  Elem7** first; Elem7** last; Elem7** end;
  int size() const { return first == 0 ? 0 : last - first; }
  Elem7*& operator[](int i) { return first[i]; }
  ~PtrVec() {
    if (first != 0) Mem_FreeOrRelease(first, g_heap);
    first = 0; last = 0; end = 0;
  }
};

namespace sr {
struct HUDElement {
  int d[0xf0 / 4];
  virtual ~HUDElement();
};
struct HUDHologram : HUDElement {
  PtrVec a;                    // +0xf4
  PtrVec b;                    // +0x104
  virtual ~HUDHologram();
};

// FUNCTION: 00909360
HUDHologram::~HUDHologram()
{
  int n = a.size();
  for (int i = 0; i < n; ++i)
    a[i]->v7();
  n = b.size();
  for (int i = 0; i < n; ++i)
    b[i]->v7();
}
}
