// STATUS: MATCH
// DOES: [Physics] Gives the physics body to a character and takes over one setting of his type.
// NAME: sr::BipedGlue::SetCharacter
// sr::BipedGlue::vf20: take the owner handle from the argument, resolve it and its +0x1c handle, and copy
// that object's +0x92 byte into the attached glue object.
struct Inner { char pad_0[0x92]; char f92; };
struct Outer { char pad_0[0x1c]; unsigned h; };
template<class T> struct HandleEntry { T* obj; unsigned tag; };
extern HandleEntry<void> g_HandleTable[];

template<class T> __forceinline T* ResolveMid(HandleEntry<void>* p0, unsigned h) {
  volatile HandleEntry<T>* q = (HandleEntry<T>*)p0;
  T* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry<T> e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
template<class T> __forceinline T* ResolvePre(HandleEntry<void>* p0, unsigned h) {
  volatile HandleEntry<T>* q = (HandleEntry<T>*)p0;
  T* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry<T> e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Src { int pad_0; unsigned h; };
struct Glue { char pad_0[0x117]; char f117; };

namespace sr {
struct BipedGlue {
  char pad_0[0x14];
  unsigned h14;
  char pad_18[0x74];
  Glue* g8c;
  void vf20(Src* s);
};

// FUNCTION: 008cbaa0
void BipedGlue::vf20(Src* s) {
  if (s) h14 = s->h;
  else h14 = 0;
  Outer* o = ResolveMid<Outer>(&g_HandleTable[h14 & 0xffff], h14);
  Inner* in = ResolvePre<Inner>(&g_HandleTable[o->h & 0xffff], o->h);
  if (g8c) g8c->f117 = in->f92;
}
}
