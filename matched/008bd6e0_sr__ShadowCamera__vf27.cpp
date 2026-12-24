// STATUS: MATCH
// DOES: [Rendering] Draws the view of a shadow camera when its light wants it, with a flag of the drawing switched off meanwhile.
// NAME: sr::ShadowCamera::Render
struct X { char pad_0[0x2c0]; bool busy; };
struct Obj {
  char pad_0[0x350];
  bool f;
};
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

namespace sr {
struct ShadowCamera {
  char pad_0[0x450];
  unsigned h;   // +0x450
  bool Do(X* x);
  bool vf27(X* x);
};

// FUNCTION: 008bd6e0
bool ShadowCamera::vf27(X* x)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && o->f) {
    x->busy = false;
    bool r = Do(x);
    x->busy = true;
    return r;
  }
  return false;
}
}
