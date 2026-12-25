// STATUS: MATCH
// DOES: [Weapons] Passes a shot that came over the network on to the weapon, if the weapon still exists.
struct S40 { int d; };
struct Obj { void Ext(S40* s); };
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
struct P { char pad_0[0x40]; S40 s; char pad_44[0x78 - 0x44]; unsigned h; };
// FUNCTION: 0071f4f0
void __stdcall Wrap_00897480(P* p)
{
  Obj* o = Resolve(&g_HandleTable[p->h & 0xffff], p->h);
  if (o) o->Ext(&p->s);
}
