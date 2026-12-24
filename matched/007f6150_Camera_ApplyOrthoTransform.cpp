// STATUS: MATCH
// DOES: [Effects] Sets the view of a projected particle effect so that it looks straight down and covers all particles.
// NAME: sr::ProjectedParticleSystemInstance::UpdateView
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}

  Vec3& operator=(const Vec3& v) {
    x = v.x;
    y = v.y;
    z = v.z;
    return *this;
  }

  static const Vec3& Right() {
    static const Vec3 v(1.0f, 0.0f, 0.0f);
    return v;
  }
  static const Vec3& Up() {
    static const Vec3 v(0.0f, 0.0f, 1.0f);
    return v;
  }
  static const Vec3& Forward() {
    static const Vec3 v(-0.0f, -1.0f, -0.0f);
    return v;
  }
};

struct __declspec(align(16)) Transform {
  Vec3 right, up, forward, position;
};

struct __declspec(align(16)) Bounds {
  Vec3 center;
  float radius;
  Vec3 min, max;
  Bounds(const Bounds& s) : center(s.center), radius(s.radius), min(s.min), max(s.max) {}
};

struct View {
  void SetupOrthoViewport(float, float, float, float, int);
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03();
  virtual void vf04();
  virtual void vf05();
  virtual void vf06();
  virtual void vf07();
  virtual void vf08();
  virtual void vf09();
  virtual void vf10();
  virtual void vf11();
  virtual void vf12();
  virtual void vf13();
  virtual void vf14();
  virtual void vf15();
  virtual void vf16();
  virtual void vf17();
  virtual void vf18();
  virtual void vf19();
  virtual void vf20();
  virtual void vf21();
  virtual void SetTransform(const Transform&);
  virtual void SetMask(int);
};

struct Camera {
  char pad[0xf0];
  Bounds bounds;
  char pad120[4];
  View* view;

  void ApplyOrthoTransform();
};

extern float g_epsilon;

// FUNCTION: 007f6150
void Camera::ApplyOrthoTransform() {
  Transform t;
  Bounds s = bounds;
  if (s.radius < g_epsilon)
    s.radius = 0.01f;
  view->SetupOrthoViewport(-s.radius, s.radius, s.radius * 2.0f, s.radius * 2.0f, 0);
  t.right = Vec3::Right();
  t.up = Vec3::Up();
  t.forward = Vec3::Forward();
  t.position = s.center;
  view->SetTransform(t);
  view->SetMask(-1);
}
