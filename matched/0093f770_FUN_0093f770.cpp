// STATUS: MATCH
// DOES: [Weapons] Ends the zoom of a character and sets the view of its player back to normal.
// NAME: sr::Biped::EndZoom
struct Cls;
struct Type { bool IsA(Cls* c); };
extern Cls* g_1957a30;
struct X { void A(); void B(float f, int k); };
struct S { X* Get(); };
struct Obj {
  char pad_0[0x8];
  Type* type;
  char pad_c[0x2e0 - 0xc];
  S s;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
struct Self {
  char pad_0[0x80c];
  float f80c;
  char pad_810[0xf90 - 0x810];
  Hnd hnd;
  void FUN_0093f770();
};
// FUNCTION: 0093f770
void Self::FUN_0093f770()
{
  f80c = 1.0f;
  Obj* o = hnd.Get();
  if (o && o->type->IsA(g_1957a30)) {
    X* x = o->s.Get();
    if (x) {
      x->A();
      x->B(1.0f, 1);
    }
  }
}
