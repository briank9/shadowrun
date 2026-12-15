// STATUS: 53.5% SSE2 scheduling differs, compiler duplicates the end of the two light cases (1706 vs 1660 bytes).
#include <math.h>
#pragma intrinsic(sqrt)

extern const float g_zero, g_epsilon, g_minDistance; // 0xf1b18c, 0xf1b174, 0xf1e414
int Report(const wchar_t*, ...);                     // 0x4811e0

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& a) : x(a.x), y(a.y), z(a.z) {}
  Vec3& operator=(const Vec3& a) { x = a.x; y = a.y; z = a.z; return *this; }
  Vec3& operator+=(const Vec3& a) { x += a.x; y += a.y; z += a.z; return *this; }
  Vec3 operator-(const Vec3& a) const { return Vec3((float)((double)x - a.x), (float)((double)y - a.y), (float)((double)z - a.z)); }
  Vec3 operator*(float s) const { return Vec3(x*s, y*s, z*s); }
  float LengthSq() const { return x*x + y*y + z*z; }
  float Length() const { return (float)sqrt((double)LengthSq()); }
  Vec3 Normalized() const {
    Vec3 t;
    float inv = 1.0f / Length();
    t.x = x*inv; t.y = y*inv; t.z = z*inv;
    return t;
  }
  static const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
  static const Vec3& Down() { static Vec3 v(-0.0f, -1.0f, -0.0f); return v; }
};

struct Light {
  char pad[0xa8];
  Vec3 direction, position;
  char padC0[0x150 - 0xc0];
  int type;
};
struct Influence {
  Light* light;
  float weight, amount;
};
struct Sample {
  int index, field04;
  int count, capacity;
  Influence* influences;
  char pad14[0x2c - 0x14];
  float ambient;
  Vec3 axis;
  char pad3c[0x50 - 0x3c];
  Vec3 center;
  float radius;
  Vec3 direction;
  float distance;
  char pad70[0x80 - 0x70];
};
struct Element {
  char pad[0xcc];
  int sampleIndex;
  char padD0[0xf0 - 0xd0];
};
extern const double g_half;       // 0xf0b010, 0.5
extern const float g_ambient;     // 0xf1af88, 0.5f
struct Skin {
  char pad[0x48];
  int count, capacity;
  Sample* samples;
  char pad54[0x10c - 0x54];
  Element* elements;
  void ComputeWeightedSum();
};

// FUNCTION: 00973780
void Skin::ComputeWeightedSum()
{
  int n = count;
  for (int i = 0; i < n; ++i) {
    Sample& s = samples[i];
    elements[s.index].sampleIndex = i;
    float distance = 0.0f;
    Vec3 sum(Vec3::Zero());
    for (int j = 0; j < s.count; ++j) {
      Influence& f = s.influences[j];
      Light* light = f.light;
      switch (light->type) {
      case 1:
        distance += s.radius * 25.0f * (f.amount * f.weight);
        sum += light->direction.Normalized() * (f.amount * f.weight);
        break;
      case 2:
      case 3:
      case 4: {
        Vec3 delta = s.center - light->position;
        distance += delta.Length() * (f.amount * f.weight);
        sum += delta.Normalized() * (f.amount * f.weight);
        break;
      }
      default:
        if (Report(L"Light type doesn't influence at runtime")) __debugbreak();
        break;
      }
    }
    float ambient = s.ambient < g_half ? g_ambient : s.ambient;
    distance += s.radius * 25.0f * ambient;
    sum += s.axis * -s.ambient;
    s.radius *= 1.1f;
    if (s.radius > distance + g_minDistance)
      distance = s.radius * 1.5f;
    else if (distance > s.radius * 100.0f)
      distance = s.radius * 100.0f;
    if (sum.LengthSq() < g_epsilon)
      sum = Vec3::Down();
    else
      sum = sum.Normalized();
    s.direction = sum;
    s.distance = distance;
    if (distance < g_minDistance) distance = g_minDistance;
    else if (distance > 1000.0f) distance = 1000.0f;
    s.distance = distance;
  }
}
