// STATUS: MATCH
// DOES: [AI] Sets how long a note about a threat stays valid from now on.
// NAME: gaia::Threat::SetLifetime
struct Obj { char pad_0[0x30]; double t; };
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

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
struct Self {
  char pad_0[0x14];
  Hnd hnd;
  char pad_18[0x4b8 - 0x18];
  double d4b8;
  double d4c0;
  int pad_4c8;
  bool b4cc;
  void Obj_SetDoubleAndCache(float f);
};
// FUNCTION: 005cff30
void Self::Obj_SetDoubleAndCache(float f)
{
  b4cc = true;
  d4c0 = f;
  d4b8 = hnd.Get()->t;
}
