// STATUS: MATCH
// DOES: [Effects] Returns the graphics part of an effect.
// NAME: PixelStorm::Event::GetElement
struct Cls;
extern Cls* g_194210c;
struct Type { bool IsA(Cls* c); };
struct Obj {
  char pad_0[0x8];
  Type* type;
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

struct Self {
  char pad_0[0x60];
  unsigned h;   // +0x60
  Obj* Tree_LookupIfAncestor();
};

// FUNCTION: 006a5a70
Obj* Self::Tree_LookupIfAncestor()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->type->IsA(g_194210c) ? o : 0;
}
