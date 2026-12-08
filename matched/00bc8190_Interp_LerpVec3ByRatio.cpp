// STATUS: 85.2% x-component schedule: original loads from.x (xmm4) before 1-a and rounds s later
extern const float g_one;
struct Vec3 {
  float x, y, z;
  void Blend(const Vec3& b, float t, const Vec3& a, float s) {
    x = b.x * t + a.x * s;
    y = a.y * s + b.y * t;
    z = a.z * s + b.z * t;
  }
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Curve {
  float Eval(float t);
};
struct Lerp3 {
  char done;
  float time;
  float duration;
  Vec3 cur;
  Vec3 from;
  Vec3 to;
  Curve curve;
  void Update();
};

// FUNCTION: 00bc8190
void Lerp3::Update() {
  float t = time;
  float d = duration;
  done = 0;
  if ((double)t >= (double)d) {
    cur = to;
    return;
  }
  volatile float r = t / d;
  r = curve.Eval(r);
  float a = *(float*)&r;
  cur.Blend(to, a, from, g_one - a);
}
