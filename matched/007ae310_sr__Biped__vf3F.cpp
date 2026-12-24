// STATUS: MATCH
// DOES: [Characters] Returns the forward walking speed of a character.
// NAME: sr::Biped::GetForwardSpeed
struct Obj {
  char pad_0[0x4f0];
  float a;
  int pad_4f4;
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
  float vf3F();
};

// FUNCTION: 007ae310
float Biped::vf3F()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->b * o->a;
}
}
