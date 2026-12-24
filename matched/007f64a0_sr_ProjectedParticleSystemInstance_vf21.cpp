// STATUS: MATCH
// DOES: [Effects] Returns a mark of the inner particle effect of a projected one.
// NAME: sr::ProjectedParticleSystemInstance::GetInnerFlag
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

// FUNCTION: 007f64a0
unsigned BakedInstance::vf21()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return (o->flags >> 1) & 1;
}
}
