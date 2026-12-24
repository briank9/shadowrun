// STATUS: MATCH
// DOES: [AI] Returns the main area of an AI character.
// NAME: AIMovement_GetMainArea
struct Obj { char pad_0[0x281]; char b281; char pad_282[0x358 - 0x282]; int f358; };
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
struct Vec {
  int* first; int* last;
  unsigned size() const { return first == 0 ? 0 : last - first; }
};
struct Child { char pad_0[0x88]; Vec v; };
struct Owner {
  char pad_0[0xc4];
  unsigned hnd;
  char pad_c8[0x18c - 0xc8];
  Child* child;
  char pad_190[4];
  char b194;
  char pad_195[3];
  int f198;
  void Refresh();
  Child* GetActiveChild();
};
// FUNCTION: 005c5800
Child* Owner::GetActiveChild()
{
  Obj* o = Resolve(&g_HandleTable[hnd & 0xffff], hnd);
  if (o == 0) return 0;
  if (o->f358 != f198 || b194 != o->b281) Refresh();
  Child* c = child;
  if (c->v.size() == 0) return 0;
  return c;
}
