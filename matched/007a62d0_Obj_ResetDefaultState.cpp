// STATUS: MATCH
// DOES: [Lights] Clears one record of the light manager.
// NAME: LightRecord_Reset
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Quat {
  float x, y, z, w;
  Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
inline const Vec3& ZeroVec() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
extern Vec3 g_vec_11022c0;
extern Quat g_quat_11022b0;

struct Obj {
  int f00;                 // +0x00
  char pad_04[0x6c];
  Quat q70;                // +0x70
  Vec3 v80;                // +0x80
  char pad_8c[4];
  int f90;                 // +0x90
  int f94;                 // +0x94
  volatile int f98;                 // +0x98
  char pad_9c[8];
  int fa4;                 // +0xa4
  int fa8;                 // +0xa8
  int fac;                 // +0xac
  Vec3 vb0;                // +0xb0
  Vec3 vbc;                // +0xbc
  int fc8;                 // +0xc8
  int fcc;                 // +0xcc
  int fd0;                 // +0xd0
  int fd4;                 // +0xd4
  int fd8;                 // +0xd8
  char pad_dc[8];
  int fe4;                 // +0xe4
  bool fe8;                // +0xe8
  void Reset();
};

// FUNCTION: 007a62d0
void Obj::Reset()
{
  f00 = 0;
  f90 = 0;
  f98 = -1;
  f94 = -1;
  fcc = -1;
  fa8 = -1;
  fac = -1;
  fa4 = 0;
  fe4 = 0;
  vb0 = ZeroVec();
  fc8 = 0;
  fd4 = 0;
  fd8 = 0;
  fd0 = -1;
  fe8 = true;
  vbc = ZeroVec();
  v80 = g_vec_11022c0;
  q70 = g_quat_11022b0;
}
