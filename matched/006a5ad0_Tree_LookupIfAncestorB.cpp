// STATUS: MATCH
// DOES: [Effects] Returns the second graphics part of an effect, the version for the view of the own player.
// NAME: PixelStorm::Event::GetSecondElement
struct Cls;
extern Cls* g_194210c;
struct Cls;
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
  char pad_0[0x100];
  unsigned h;   // +0x100
  Obj* Tree_LookupIfAncestorB();
};

// FUNCTION: 006a5ad0
Obj* Self::Tree_LookupIfAncestorB()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && o->type->IsA(g_194210c)) return o;
  return 0;
}
