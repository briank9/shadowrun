// STATUS: MATCH
// DOES: [Network] Returns the network number of the artifact, or 0 without one.
// NAME: sr::srGameTypeDeathMatch::GetArtifactNetId
struct Obj {
  char pad_0[0x4];
  short f;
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

namespace sr {
struct srGameTypeDeathMatch {
  char pad_0[0x478];
  unsigned h;   // +0x478
  short vfA5();
};

// FUNCTION: 00762400
short srGameTypeDeathMatch::vfA5()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->f;
  return 0;
}
}
