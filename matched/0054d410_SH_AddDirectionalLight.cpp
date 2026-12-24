// STATUS: 92.3% left: load order of the first subtraction (p->x before position.x)
// DOES: [Rendering] Adds this light to an object's ambient light data (third-order spherical harmonics, red, green and blue): direction from the object to the light, colour times flicker table, scale and distance fade. Skips lights that are too far or of other types.
// NOTE: g_eps is the pooled 0.0001f at 0xf1b174, declared by name because a literal compiles to a double constant here.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct Vec3 { float x, y, z; void SetV(const Vec3& a, Vec3 b); __forceinline Vec3 Minus(const Vec3& b) const { Vec3 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; } __forceinline void To(const Vec3& a, Vec3& r) const { r.x = a.x - x; r.y = a.y - y; r.z = a.z - z; } float X() const { return x; } float Y() const { return y; } float Z() const { return z; } __forceinline void SetDiff(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; } __forceinline void operator-=(const Vec3& b) { x -= b.x; y -= b.y; z -= b.z; } Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
__forceinline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vec3 operator-(const Vec3& a) { return Vec3(-a.x, -a.y, -a.z); }
__forceinline Vec3 operator*(const Vec3& a, float f) { return Vec3(a.x * f, a.y * f, a.z * f); }
__forceinline Vec3 operator*(float f, const Vec3& a) { return Vec3(f * a.x, f * a.y, f * a.z); }
__forceinline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float Sqrt(float x) { return (float)sqrt(x); }
__forceinline float Length(const Vec3& a) { return Sqrt(a.x * a.x + a.y * a.y + a.z * a.z); }
__forceinline float LenR(const float& x, const float& y, const float& z) { return Sqrt(x * x + y * y + z * z); }
__forceinline float LenR2(const float& x, const float& y, const float& z) { return Sqrt(y * y + x * x + z * z); }
__forceinline Vec3 Neg2(const Vec3& b, const Vec3& a) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline void Sub(Vec3& r, const Vec3& a, const Vec3& b) { r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; }
__forceinline void Diff(float& r, float a, float b) { r = a - b; }
struct __declspec(align(16)) ColA { float x, y, z; };
struct Rgb { float r, g, b; };
struct __declspec(align(16)) Col4 { float r, g, b, a; };
__forceinline void Mul(Vec3& c, float k) { c.x = k * c.x; c.y = k * c.y; c.z = k * c.z; }
__forceinline float LenV(Vec3 a) { return Sqrt(a.x * a.x + a.y * a.y + a.z * a.z); }
__forceinline Vec3 SubV(const Vec3& a, Vec3 b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vec3 SubV2(Vec3 a, Vec3 b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vec3 SubW(Vec3 b, const Vec3& a) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline void Vec3::SetV(const Vec3& a, Vec3 b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
struct __declspec(align(16)) Color { float r, g, b;  };
void __stdcall D3DXSHEvalDirectionalLight(unsigned int order, const Vec3* dir, float r, float g, float b, float* rout, float* gout, float* bout); // 0xa3c042
float* __stdcall D3DXSHAdd(float* out, unsigned int order, const float* in1, const float* in2); // 0xa3c03c
struct SHLight {
  char pad_0[0x84];
  unsigned int flags;           // 0x84
  char pad_88[0xa8 - 0x88];
  Vec3 direction;               // 0xa8
  Vec3 position;                // 0xb4
  char pad_c0[0x150 - 0xc0];
  int type;                     // 0x150
  char pad_154[0x180 - 0x154];
  Vec3 color;                   // 0x180
  char pad_18c[0x1d0 - 0x18c];
  float scale;                  // 0x1d0
  char pad_1d4[0x528 - 0x1d4];
  unsigned char* table;         // 0x528
  char pad_52c[0x560 - 0x52c];
  unsigned char tableIndex;     // 0x560
  unsigned char always;         // 0x561

  float Distance(const Vec3* p);          // 0x54b600
  float Attenuation(const Vec3* p);       // 0x54b470
  void AddDirectionalLight(float* sh, const Vec3* p, float intensity);
};
extern const float g_eps;  // 0xf1b174, 0.0001f
// FUNCTION: 0054d410
void SHLight::AddDirectionalLight(float* sh, const Vec3* p, float intensity) {
  
  if (!always && Distance(p) < g_eps) return;
  float s = Attenuation(p) * intensity;
  if (s > 0.0f) {
    Vec3 dv; Diff(dv.x, position.x, p->x); dv.y = position.y - p->y; dv.z = position.z - p->z;
    float k; Vec3 cc; cc.x = color.x; cc.y = color.y; cc.z = color.z;
    if (flags & 0x4000) {
      float f = (float)(table[tableIndex] / 255.0);
      cc.x = f * cc.x; cc.y = f * cc.y; cc.z = f * cc.z;
    }
    k = scale; cc.x = k * cc.x; cc.y = k * cc.y; cc.z = k * cc.z;
    Color rgb;
    rgb.r = cc.x * s; rgb.g = cc.y * s; rgb.b = cc.z * s;
    if (type > 0 && (type <= 3 || type == 6)) {
      if (type == 1) {
        dv.x = -direction.x; dv.y = -direction.y; dv.z = -direction.z;
      }
      float inv = 1.0f / Sqrt(dv.y * dv.y + dv.x * dv.x + dv.z * dv.z);
      float sh2[3][9]; Vec3 dir; float *ro = sh2[0], *go = sh2[1], *bo = sh2[2];
      dv.x = inv * dv.x; dv.y = inv * dv.y; dv.z = inv * dv.z; dir.x = dv.x; dir.y = dv.y; dir.z = dv.z;
      D3DXSHEvalDirectionalLight(3, &dir, rgb.r, rgb.g, rgb.b, ro, go, bo);
      D3DXSHAdd(sh, 3, sh, ro);
      D3DXSHAdd(sh + 9, 3, sh + 9, go);
      D3DXSHAdd(sh + 18, 3, sh + 18, bo);
    }
  }
}
