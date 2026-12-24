// STATUS: MATCH
// DOES: [Animation] Creates the facial expression of a character: eight weights and two directions.
// NAME: Adept::FacialExpression::FacialExpression
struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct F8 { float a, b, c, d, e, f, g, h; F8() : a(0.0f), b(0.0f), c(0.0f), d(0.0f), e(0.0f), f(0.0f), g(0.0f), h(0.0f) {} };
inline const Vec3& ZeroA() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& ZeroB() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

namespace sr {
struct ExprBase {
  int f4, f8;
  virtual ~ExprBase();
  ExprBase(void* owner);
};

struct FacialExpression : ExprBase {
  F8 f_0c;
  Vec3 v_2c;
  Vec3 v_38;
  virtual void vf0();
  FacialExpression(void* owner);
};

// FUNCTION: 008c6ff0
FacialExpression::FacialExpression(void* owner)
  : ExprBase(owner), v_2c(ZeroA()), v_38(ZeroB()) {}
}
