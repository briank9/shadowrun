// STATUS: MATCH
// DOES: [Lights] Returns the material for drawing only the depth of things, loading it the first time.
// NAME: Elemental::ElementalConfig::GetDepthMaterial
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
  char pad_0[0x74];
  unsigned h;   // +0x74
  Obj* Handle_ValidateOrReset();
};

// FUNCTION: 0053a170
Obj* Self::Handle_ValidateOrReset()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o) {
    o = Find(*(Pair*)((char*)this + 0x50));
    if (o) h = o->id;
    else h = 0;
  }
  return o;
}
