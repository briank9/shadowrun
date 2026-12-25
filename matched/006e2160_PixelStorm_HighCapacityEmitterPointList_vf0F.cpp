// STATUS: MATCH
// DOES: [Particles] Calculates where an emitter with a list of points is at the time of a particle: its start plus speed times time.
struct Vec3 { float x, y, z;
  Vec3() {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
  Vec3& operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; return *this; }
  Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
};
struct Particle { char pad[0x118]; float t; };
namespace PixelStorm {
struct HighCapacityEmitterPointList {
  char pad[0x58]; float px, py, pz; char p2[0x74 - 0x64]; float vx; float p78; float vy; float p80; float vz;
  void vf0F(Vec3* out, Particle* p);
};
}
// FUNCTION: 006e2160
void PixelStorm::HighCapacityEmitterPointList::vf0F(Vec3* out, Particle* p)
{
  Vec3 v = Vec3(vx, vy, vz) * p->t;
  out->x = px; out->y = py; out->z = pz;
  *out = Vec3(out->x + v.x, out->y + v.y, out->z + v.z);
}
