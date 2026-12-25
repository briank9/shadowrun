// STATUS: MATCH
// DOES: [Particles] Calculates where an emitter with the shape of a box is at the time of a particle: its start plus speed times time.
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
struct HighCapacityEmitterCube {
  char pad[0x4c]; float f4c; float f50; float f54; char p2[0x10]; float vx; float p6c; float vy; float p74; float vz;
  void vf0F(Vec3* out, Particle* p);
};
}
// FUNCTION: 006e5400
void PixelStorm::HighCapacityEmitterCube::vf0F(Vec3* out, Particle* p)
{
  Vec3 v = Vec3(vx, vy, vz) * p->t;
  out->x = f4c; out->y = f50; out->z = f54;
  *out = Vec3(out->x + v.x, out->y + v.y, out->z + v.z);
}
