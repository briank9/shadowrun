// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to aim: always the same, only the orders of the group count.
// NAME: sr::Bot_Aim::GetDesire
// sr::Bot_Aim::vf3B: resolve the owner handle (+0x20) and call its 0x774780 with this, the float at +0x2c and a
// function-local static vector initialised to FLT_MAX.
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Obj { float ScaleIfActive(void* who, float f, const Vec3* v); };   // 0x774780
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

namespace sr {
struct Bot_Aim {
  char pad_0[0x20];
  unsigned h;        // +0x20
  char pad_24[0x2c - 0x24];
  float f2c;         // +0x2c
  float vf3B();
};

// FUNCTION: 00810b20
float Bot_Aim::vf3B()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  static Vec3 s(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
  volatile float f = f2c;
  return o->ScaleIfActive(this, f, &s);
}
}
