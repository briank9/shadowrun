// STATUS: MATCH
// DOES: [Animation] Returns the animated body of the character when it has a skeleton that follows the physics.
// NAME: sr::Biped::GetBipedGlue
struct Cls;
struct Type { bool IsA(Cls* c); };
extern Cls* g_1959e94;
struct Obj {
  char pad_0[0x8];
  Type* type;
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

struct Self {
  char pad_0[0xa0];
  unsigned h;   // +0xa0
  Obj* Handle_ResolveChecked();
};

// FUNCTION: 007b0500
Obj* Self::Handle_ResolveChecked()
{
  Obj* result = 0;
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && o->type->IsA(g_1959e94)) result = o;
  return result;
}
