// STATUS: MATCH
// DOES: [Combat] Creates the data of a hit without a place: strength, kind and source.
// NAME: HitData_ConstructWithoutPlace
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern const float g_float_00f1b18c;   // 0.0f (00000000)
inline const Vec3& ZeroVec() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }

struct Hnd { int h; Hnd(int v); };
struct Src { int a; int id; };

struct Rec {
  Vec3 pos;      // +0
  Hnd h;         // +0xc
  float f;       // +0x10
  int c;         // +0x14
  int id;        // +0x18
  Rec(float a, Src* s, int cc);
};

// FUNCTION: 008daf00
Rec::Rec(float a, Src* s, int cc) : h(0xff), id(0)
{
  pos = ZeroVec();
  f = a;
  if (s) id = s->id; else id = 0;
  c = cc;
}
