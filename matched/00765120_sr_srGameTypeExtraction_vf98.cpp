// STATUS: MATCH
// DOES: [Game modes] Tells whether somebody carries the artifact.
// NAME: sr::srGameTypeExtraction::IsArtifactCarried
struct Obj {
  bool Check();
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
  char pad_0[0x410];
  unsigned h;   // +0x410
  bool vf98();
};

// FUNCTION: 00765120
bool srGameTypeDeathMatch::vf98()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && o->Check()) return true;
  return false;
}
}
