// STATUS: MATCH
// DOES: [Physics] Probably: tells whether the ragdoll of the character is active.
// NAME: sr::Biped::IsRagdollActive
struct P { bool Check(); };
struct Obj {
  char pad_0[0x8c];
  P* p;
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
  char pad_0[0xa0];
  unsigned h;   // +0xa0
  bool Obj_HasActiveSubobject();
};

// FUNCTION: 009655d0
bool Self::Obj_HasActiveSubobject()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && o->p && o->p->Check()) return true;
  return false;
}
