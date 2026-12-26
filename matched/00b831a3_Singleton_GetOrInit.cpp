// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the standard value (0, 0, 0) for menu properties and builds it at the first use.
// NAME: XuiDefault_VecZero
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Variant {
  int v[5];
  ~Variant();
};
Variant __stdcall MakeVariantVec3(const Vec3* p);

// FUNCTION: 00b831a3
Variant* Singleton_GetOrInit() {
  static Variant s = MakeVariantVec3(&Vec3(0.0f, 0.0f, 0.0f));
  return &s;
}
