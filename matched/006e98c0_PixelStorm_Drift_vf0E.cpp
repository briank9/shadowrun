// STATUS: MATCH
// DOES: [Particles] Moves a particle by its speed times the time step.
// Drift::vf0E: base vf0E (thiscall, this forwarded), then out += vel * dt computed in double on local Vec3 copies.
struct V3 { float x,y,z; V3(){} V3(float a,float b,float c):x(a),y(b),z(c){} V3(const V3& o):x(o.x),y(o.y),z(o.z){}
  V3& operator=(const V3& o){ x=o.x; y=o.y; z=o.z; return *this; } void Set(float a,float b,float c){ x=a; y=b; z=c; } };
namespace PixelStorm {
struct Base { void vf0E(int a1, int a2, int a3, float* out, const float* vel, int a6, float dt, int a8); };
struct Drift : Base { void vf0E(int a1, int a2, int a3, float* out, const float* vel, int a6, float dt, int a8); };
// FUNCTION: 006e98c0
void Drift::vf0E(int a1, int a2, int a3, float* out, const float* vel, int a6, float dt, int a8)
{
    Base::vf0E(a1, a2, a3, out, vel, a6, dt, a8);
    V3 v(*(const V3*)vel); V3 o(*(V3*)out); o.x = v.x * (double)dt + o.x; o.y = v.y * (double)dt + o.y; o.z = v.z * (double)dt + o.z; *(V3*)out = o;
}
}
