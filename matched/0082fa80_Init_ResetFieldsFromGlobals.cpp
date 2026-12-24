// STATUS: MATCH
// DOES: [Objects] Sets the mission script action for the model of an object back to nothing chosen.
// NAME: sr::Action_Model::Reset
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern const float kBig;
inline const Vec3& BigA() { static Vec3 v(kBig, kBig, kBig); return v; }
inline const Vec3& BigB() { static Vec3 v(kBig, kBig, kBig); return v; }

struct Obj {
  char pad_0[0x58];
  int f58;                 // +0x58
  char pad_5c[0x90 - 0x5c];
  char f90;                // +0x90
  char pad_91[0xcc - 0x91];
  Vec3 a;                  // +0xcc
  Vec3 b;                  // +0xd8
  Vec3 c;                  // +0xe4
  Vec3 d;                  // +0xf0
  void Reset();
};

// FUNCTION: 0082fa80
void Obj::Reset() {
  f58 = 0;
  a = BigA();
  b = BigA();
  c = BigA();
  d = BigB();
  f90 = 0;
}
