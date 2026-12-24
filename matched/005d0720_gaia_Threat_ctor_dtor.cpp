// STATUS: MATCH
// DOES: [AI] Creates the note of an AI about an object.
// NAME: gaia::Threat::Threat_FromObject
// gaia::Threat::Threat(int, const Vec3*, int, float)
extern const float g_zero;
extern const float g_one;
extern const float g_onef;

struct Vec3 {
  float x, y, z;
};

struct Mat43 {
  float r[9]; float t[3];
  __forceinline void Set2(float z, float o, const Vec3& p) {
    r[0] = o; r[1] = z; r[2] = z; r[3] = z; r[5] = z; { float& q = r[4]; q = o; } r[6] = z; r[7] = z; r[8] = o; t[0] = p.x; t[1] = p.y; t[2] = p.z;
  }
  __forceinline void Set(float z, float o, const Vec3& p) {
    r[0] = o; r[1] = z; r[2] = z;
    r[3] = z; r[4] = o; r[5] = z;
    r[6] = z; r[7] = z; r[8] = o;
    t[0] = p.x; t[1] = p.y; t[2] = p.z;
  }
};

struct Z2 { int a, b; Z2() { a = 0; b = 0; } };
struct Z1 { int a; Z1() { a = 0; } };
struct Hnd {
  int value;
  Hnd* Set(int v);
  Hnd() {}
  Hnd(int v);
};

struct Xform {
  char d[0x90];
  void InitIdentity();
  Xform() { InitIdentity(); }
};

struct Bits {
  unsigned a : 1, b : 1, c : 1, e : 1, rest : 28;
  Bits() { a = 0; b = 0; c = 0; e = 0; }
};

struct Ref {
  void* p;
  Ref() : p(0) {}
  ~Ref();
};

namespace gaia {
struct Threat {
  int pad_8[3];
  Z2 z14; Z1 z1c;
  int pad_20[(0x80 - 0x20) / 4];
  Mat43 m80, mb0, me0, m110;
  Hnd h140;
  Hnd h144;
  bool pad_148;
  bool b149;
  char pad_14a[0x170 - 0x14a];
  Xform x170, x200, x290, x320, x3b0;
  char pad_440[2];
  bool b442, b443, b444, pad_445, pad_446, b447;
  int pad_448[(0x458 - 0x448) / 4];
  float f458, f45c, f460;
  int pad_464[2];
  int f46c;
  Bits bits470;
  char pad_474[0x495 - 0x474];
  bool b495;
  char pad_496[0x4a8 - 0x496];
  double f4a8;
  int pad_4b0[2];
  double f4b8;
  double f4c0;
  Ref r4c8;
  bool b4cc, pad_4cd, b4ce, b4cf;

  Threat(int a, const Vec3* pos, int c, float d);
  virtual ~Threat();
  void Init(int a);
};

// FUNCTION: 005d0720
Threat::Threat(int a, const Vec3* pos, int c, float d)
  : h140(0xff), h144(0xff)
{
  Init(a);
  Hnd t;
  t.Set(0xfc);
  f458 = 0.0f;
  f45c = 0.0f;
  h144 = t;
  float z = g_zero; float o = g_one;
  __declspec(align(16)) float px = pos->x; Vec3 p; p.x = px; p.y = pos->y; p.z = pos->z;
  me0.Set(z, o, p);
  m80.Set(z, o, p);
  m110.Set(z, o, p);
  mb0.Set2(z, o, p);
  b444 = true;
  b442 = true;
  b443 = true;
  f4a8 = *(double*)(a + 0x30);
  b149 = true;
  f46c = 6;
  b4ce = false;
  b447 = false;
  f4b8 = *(double*)(a + 0x30);
  f4c0 = d;
  b4cc = f4c0 > 0.0 ? true : false;
  b495 = true;
  f460 = 1.0f;
  b4cf = false;
}
}
