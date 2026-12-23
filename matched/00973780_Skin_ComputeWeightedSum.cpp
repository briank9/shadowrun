// STATUS: MATCH
// NAME: EntityLighting::ComputeMainLights (own name)
// DOES: [Lights] Combines all lights that influence an object into one main light: a weighted direction and distance per object, corrected by its ambient term; falls back to straight down and keeps the distance between 0.0001 and 1000.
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
  Vec3 operator*(float s) const { Vec3 r; Scale(r, s); return r; }
  void Scale(Vec3& o, float s) const { o.x = x*s; o.y = y*s; o.z = z*s; }
  Vec3& operator*=(float s) { Scale(*this, s); return *this; }
  float LengthSq() const { return x*x + y*y + z*z; }
  float Length() const { return (float)sqrt(LengthSq()); }
  static const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
  static const Vec3& Down() { static Vec3 v(-0.0f, -1.0f, -0.0f); return v; }
};

inline void NormalizeTo(Vec3& o, const Vec3& v) {
  float inv = 1.0f / v.Length();
  o.x = v.x*inv; o.y = v.y*inv; o.z = v.z*inv;
}

struct InfluenceLight {
  char pad[0xa8];
  Vec3 direction, position;
  char padC0[0x150 - 0xc0];
  int type;
};
struct LightInfluence {
  InfluenceLight* light;
  float weight, amount;
};
struct LightSample {
  int index, field04;
  int count, capacity;
  LightInfluence* influences;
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
struct LitEntity {
  char pad[0xcc];
  int sampleIndex;
  char padD0[0xf0 - 0xd0];
};
extern const double g_half;       // 0xf0b010, 0.5
extern const float g_ambient;     // 0xf1af88, 0.5f
struct EntityLighting {
  char pad[0x48];
  int count, capacity;
  LightSample* samples;
  char pad54[0x10c - 0x54];
  LitEntity* entities;
  void ComputeMainLights();
};

// FUNCTION: 00973780
void EntityLighting::ComputeMainLights()
{
  int n = count;
  for (int i = 0; i < n; ++i) {
    LightSample& s = samples[i];
    entities[s.index].sampleIndex = i;
    float distance = 0.0f;
    Vec3 sum(Vec3::Zero());
    for (int j = 0; j < s.count; ++j) {
      LightInfluence& f = s.influences[j];
      InfluenceLight* light = f.light;
      switch (light->type) {
      case 1: {
        distance += s.radius * 25.0f * (f.amount * f.weight);
        Vec3 c;
        NormalizeTo(c, light->direction);
        c *= f.amount * f.weight;
        sum += c;
        break;
      }
      case 2:
      case 3:
      case 4: {
        Vec3 delta = s.center - light->position;
        distance += delta.Length() * (f.amount * f.weight);
        Vec3 c;
        NormalizeTo(c, delta);
        c *= f.amount * f.weight;
        sum += c;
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
      sum *= 1.0f / sum.Length();
    s.direction = sum;
    s.distance = distance;
    if (distance < g_minDistance) distance = g_minDistance;
    else if (distance > 1000.0f) distance = 1000.0f;
    s.distance = distance;
  }
}
