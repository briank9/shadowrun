// STATUS: MATCH
// DOES: [Weapons] Finishes one reload step with the settings of the weapon.
// NAME: sr::Weapon::FinishReload
struct Obj;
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
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  int Update(Obj* o);
  int Wrap_UpdateStateMachineLookup();
};

// FUNCTION: 00891da0
int Self::Wrap_UpdateStateMachineLookup()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return Update(o);
}
