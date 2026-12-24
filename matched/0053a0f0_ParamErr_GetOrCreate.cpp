// STATUS: MATCH
// DOES: [Lights] Returns the material for drawing shadows with a mask texture, loading it the first time.
// NAME: Elemental::ElementalConfig::GetShadowCookieMaterial
struct Pair { int a, b; Pair(const Pair& p) : a(p.a), b(p.b) {} };
struct Obj { int pad; unsigned id; };
Obj* Find(Pair p);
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

struct Self {
  char pad_0[0x70];
  unsigned h;   // +0x70
  Obj* ParamErr_GetOrCreate();
};

// FUNCTION: 0053a0f0
Obj* Self::ParamErr_GetOrCreate()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o) {
    o = Find(*(Pair*)((char*)this + 0x48));
    if (o) h = o->id;
    else h = 0;
  }
  return o;
}
