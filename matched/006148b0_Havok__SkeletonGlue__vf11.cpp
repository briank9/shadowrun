// STATUS: MATCH
// DOES: [Physics] Moves the bodies of a skeleton to the pose of the object by giving them speed.
// NAME: Havok::SkeletonGlue::DriveToObject
struct S { int d; };
struct Obj {
  char pad_0[0xc0];
  S s;
};
struct Thing { char pad_0[0x60]; unsigned h; };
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

namespace Havok {
struct SkeletonGlue {
  unsigned h;   // +0x0
  void Ext(S* s, int a, float f);
  void vf11(Thing* t, float f);
};

// FUNCTION: 006148b0
void SkeletonGlue::vf11(Thing* t, float f)
{
  Obj* o = Resolve(&g_HandleTable[t->h & 0xffff], t->h);
  Ext(&o->s, 1, f);
}
}
