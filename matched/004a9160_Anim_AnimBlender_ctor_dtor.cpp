// STATUS: MATCH
// DOES: [Animation] Sets up a blender that mixes several animations with its start values.
// NAME: Anim::AnimBlender::AnimBlender
extern const float g_fZero;                           // 0xf1b18c
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Zero() { static Vec3 v(g_fZero, g_fZero, g_fZero); return v; }
namespace Anim {
struct BlenderNodeBase { char pad_4[0x28]; BlenderNodeBase(int x); virtual ~BlenderNodeBase(); };
struct AnimBlender : BlenderNodeBase {
  struct Cnt { int count; int capacity; Cnt() : count(0), capacity(9) {} } cnt; // 0x2c
  bool flag;      // 0x34
  void* p38;
  void* p3c;
  void* p40;
  float f44;
  Vec3 v48, v54, v60, v6c, v78;
  AnimBlender(int x);
};
// FUNCTION: 004a9160
AnimBlender::AnimBlender(int x) : BlenderNodeBase(x) {
  p38 = 0;
  p3c = 0;
  p40 = 0;
  flag = false;
  f44 = 0.0f;
  v6c = Zero();
  v78 = Zero();
  v48 = Zero();
  v54 = Zero();
  v60 = Zero();
}
}
