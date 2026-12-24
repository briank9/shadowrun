// STATUS: MATCH
// DOES: [Effects] Passes a call (slot 20) on to the inner particle effect of a projected one.
// NAME: sr::ProjectedParticleSystemInstance::ForwardSlot20
struct Obj {
  void Ext();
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
struct ProjectedParticleSystemInstance {
  char pad_0[0x120];
  unsigned h;   // +0x120
  void vf20();
};

// FUNCTION: 007f6440
void ProjectedParticleSystemInstance::vf20()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->Ext();
}
}
