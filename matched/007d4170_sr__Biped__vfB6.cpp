// STATUS: MATCH
// DOES: [Magic] Returns how fast the essence of the character comes back.
// NAME: sr::Biped::GetEssenceRate
struct Obj {
  char pad_0[0x660];
  float f;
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
struct Biped {
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  float vfB6();
};

// FUNCTION: 007d4170
float Biped::vfB6()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->f;
}
}
