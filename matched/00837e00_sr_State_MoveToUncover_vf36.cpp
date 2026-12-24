// STATUS: MATCH
// DOES: [AI] Starts the search for a spot with a view of the hidden opponent.
// NAME: sr::State_MoveToUncover::Enter
struct P {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void V(int a);
};
struct Obj {
  char pad_0[0x30];
  double t30;
  char pad_38[0x184 - 0x38];
  P* p;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern const float k_FloatMax;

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
struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& Invalid() { static Vec3 v(k_FloatMax, k_FloatMax, k_FloatMax); return v; }

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  unsigned h;
  void vf36();
};
}
namespace sr {
struct State_MoveToUncover : gaia::State_nullLower {
  char pad_24[0x5c - 0x24];
  bool b5c;
  char pad_5d[3];
  Vec3 target;
  int pad_6c;
  volatile double t70;
  void vf36();
};

// FUNCTION: 00837e00
void State_MoveToUncover::vf36()
{
  gaia::State_nullLower::vf36();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->p->V(1);
  b5c = false;
  target = Invalid();
  t70 = o->t30 + 1.0;
  volatile HandleEntry* q = &g_HandleTable[*(volatile unsigned*)&h & 0xffff];
  Obj* o2 = q->obj; unsigned t2 = q->tag;
  volatile HandleEntry e;
  e.obj = o2; e.tag = t2;
}
}
