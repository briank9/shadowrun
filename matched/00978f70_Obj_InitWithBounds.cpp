// STATUS: MATCH
// DOES: [Camera] Starts a change of a vector over time, from one value to another in a given time.
struct Vec3 { float x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Sub { void Init(int a, float b, float c, float d, float e, int f, int g); };
struct Obj {
  bool valid;
  float f4;
  float f8;
  Vec3 pos;
  Vec3 pos2;
  Vec3 ext;
  Sub sub;
  void InitWithBounds(const Vec3& p, const Vec3& e, float s, int k);
};

// FUNCTION: 00978f70
void Obj::InitWithBounds(const Vec3& p, const Vec3& e, float s, int k) {
  f4 = 0.0f;
  pos = p;
  pos2 = p;
  ext = e;
  f8 = s;
  sub.Init(k, 0.0f, 1.0f, 0.0f, 1.0f, 0, 0);
  valid = true;
}
