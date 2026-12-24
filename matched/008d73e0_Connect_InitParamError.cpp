// STATUS: MATCH twin of 008d6520
// DOES: [Rendering] Gives all parts of a group of equal fixed parts of the map the shared material once it is loaded.
// NAME: sr::srAggregateStaticPrimitive::OnMaterialLoaded
struct Obj { void Assign(Obj* p); };   // 0x565710
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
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

struct Owner {
  char pad_0[0xd4];
  unsigned h;        // +0xd4
  char pad_d8[0xe0 - 0xd8];
  unsigned* arr;     // +0xe0
  int n;             // +0xe4
};
struct Inner { char pad_0[0x10]; Owner* owner; };
struct Ctx { Inner* inner; };

int Base(Ctx* c, int b);   // 0x55fca0

// FUNCTION: 008d73e0
int Connect_InitParamError(Ctx* c, int b)
{
  Owner* ow = c->inner->owner;
  int r = Base(c, b);
  Obj* p = ResolveMid(&g_HandleTable[ow->h & 0xffff], ow->h);
  for (int i = 0; i < ow->n; i++) {
    unsigned* ph = &ow->arr[i];
    Obj* o = ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) o->Assign(p);
  }
  return r;
}
