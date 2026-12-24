// STATUS: MATCH
// DOES: [Weapons] Makes the aim less steady when the carrier jumps.
// NAME: sr::Weapon::AddJumpSpread
struct Obj {
  char pad_0[0x410];
  float f;
};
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
  void Adjust(float v);
  void Wrap_AdjustClamp410();
};

// FUNCTION: 0088d170
void Self::Wrap_AdjustClamp410()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Adjust(o->f);
}
