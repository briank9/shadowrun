// STATUS: 90.9% same length and frame; left: operand load order of the first subtraction (p->x before position.x) and the order of the first two squares
// NOTE: g_eps is the pooled 0.0001f at 0xf1b174, declared by name because a literal compiles to a double constant here.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
__forceinline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vec3 operator-(const Vec3& a) { return Vec3(-a.x, -a.y, -a.z); }
__forceinline Vec3 operator*(const Vec3& a, float f) { return Vec3(a.x * f, a.y * f, a.z * f); }
__forceinline Vec3 operator*(float f, const Vec3& a) { return Vec3(f * a.x, f * a.y, f * a.z); }
__forceinline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float Sqrt(float x) { return (float)sqrt(x); }
__forceinline float Length(const Vec3& a) { return Sqrt(a.x * a.x + a.y * a.y + a.z * a.z); }
__forceinline void Sub(Vec3& r, const Vec3& a, const Vec3& b) { r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; }
__forceinline void Diff(float& r, float a, float b) { r = a - b; }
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
    Vec3 cc; cc.x = color.x; cc.y = color.y; cc.z = color.z;
    if (flags & 0x4000) {
      float f = (float)(table[tableIndex] / 255.0);
      cc.x = f * cc.x; cc.y = f * cc.y; cc.z = f * cc.z;
    }
    float k = scale; cc.x = k * cc.x; cc.y = k * cc.y; cc.z = k * cc.z;
    Color rgb;
    rgb.r = cc.x * s; rgb.g = cc.y * s; rgb.b = cc.z * s;
    if (type > 0 && (type <= 3 || type == 6)) {
      if (type == 1) {
        dv.x = -direction.x; dv.y = -direction.y; dv.z = -direction.z;
      }
      float inv = 1.0f / Sqrt(dv.y * dv.y + dv.x * dv.x + dv.z * dv.z);
      Vec3 dir; float ro[9]; float go[9]; float bo[9];
      dv.x = inv * dv.x; dv.y = inv * dv.y; dv.z = inv * dv.z; dir.x = dv.x; dir.y = dv.y; dir.z = dv.z;
      D3DXSHEvalDirectionalLight(3, &dir, rgb.r, rgb.g, rgb.b, ro, go, bo);
      D3DXSHAdd(sh, 3, sh, ro);
      D3DXSHAdd(sh + 9, 3, sh + 9, go);
      D3DXSHAdd(sh + 18, 3, sh + 18, bo);
    }
  }
}
