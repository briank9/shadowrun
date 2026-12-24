// STATUS: MATCH
// DOES: [Particles] Asks the particle group of a running particle layer a question that is always answered with yes.
// NAME: PixelStorm::ParticleSystemInstance::AlwaysTrue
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

namespace PixelStorm {
struct ParticleSystemInstance {
  char pad_0[0x120];
  unsigned h;   // +0x120
  void vf20();
};

// FUNCTION: 006b88f0
void ParticleSystemInstance::vf20()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->Ext();
}
}
