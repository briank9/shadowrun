// STATUS: MATCH
// DOES: [Lights] Creates the drawing step for a visible shaft of light when its material is ready.
// NAME: Elemental::LightShaftPrimitive::Draw
struct Seg { int Compute(int a, int b); };
struct Src {
    Seg* Refresh(int a, int b);
    bool ForEach(int a, int b);
};
struct HandleEntry { Src* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Src* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Src* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct HRef {
  unsigned h;
  __forceinline Src* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

namespace Elemental {
struct LightShaftPrimitive {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void vf12(int a, int b); virtual void v13();
  virtual void v14(); virtual void vf15(int a, int b, Src* s, int c);
  char pad_4[0xd4 - 4];
  HRef src;                                  // +0xd4
};

// FUNCTION: 0056f950
void LightShaftPrimitive::vf12(int a, int b) {
  Src* s = src.Get();
  if (s != 0) {
    Seg* g = s->Refresh(a, b);
    if (g != 0 && s->ForEach(a, b)) {
      int c = g->Compute(a, b);
      vf15(a, b, s, c);
    }
  }
}
}
