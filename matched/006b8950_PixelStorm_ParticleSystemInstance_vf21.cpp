// STATUS: MATCH
// DOES: [Particles] Tells whether a running particle layer goes on without end.
// NAME: PixelStorm::ParticleSystemInstance::IsLooping
struct Obj {
  char pad_0[0x190];
  unsigned flags;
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
struct BakedInstance {
  char pad_0[0x120];
  unsigned h;   // +0x120
  unsigned vf21();
};

// FUNCTION: 006b8950
unsigned BakedInstance::vf21()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return (o->flags >> 1) & 1;
}
}
