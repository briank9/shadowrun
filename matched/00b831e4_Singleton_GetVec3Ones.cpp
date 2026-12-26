// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the standard value (1, 1, 1) of the property "Scale" and builds it at the first use.
// NAME: XuiDefault_VecOne
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Variant {
  int v[5];
  ~Variant();
};
Variant __stdcall MakeVariantVec3(const Vec3* p);

// FUNCTION: 00b831e4
Variant* Singleton_GetVec3Ones() {
  static Variant s = MakeVariantVec3(&Vec3(1.0f, 1.0f, 1.0f));
  return &s;
}

