// STATUS: MATCH
// DOES: [Characters] Returns the backward walking speed of a character.
// NAME: sr::Biped::GetBackwardSpeed
struct Obj {
  char pad_0[0x4f0];
  float a;
  int pad_4f4[3];
  float b;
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
  float vf40();
};

// FUNCTION: 007ae370
float Biped::vf40()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->b * o->a;
}
}
