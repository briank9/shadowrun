// STATUS: MATCH
// DOES: [Particles] Moves a particle along its direction as far as its curve says, seen from its start point.
struct V3 { float x,y,z; V3(){} V3(float a,float b,float c):x(a),y(b),z(c){} V3(const V3& o):x(o.x),y(o.y),z(o.z){}
  V3& operator=(const V3& o){ x=o.x; y=o.y; z=o.z; return *this; } };
struct Ctl { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
  virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual float Get(int a); };
struct Part { char pad[0x50]; V3 pos; };
namespace PixelStorm {
struct Base { void vf0E(int a1, int a2, Part* p, float* out, const float* dir, bool init, float dt, int a8); };
struct Offset : Base { char pad[0x60]; Ctl* ctl;
  void vf0E(int a1, int a2, Part* p, float* out, const float* dir, bool init, float dt, int a8); };
// FUNCTION: 006e8bc0
void Offset::vf0E(int a1, int a2, Part* p, float* out, const float* dir, bool init, float dt, int a8)
{
    Base::vf0E(a1, a2, p, out, dir, init, dt, a8);
    if (init) {
        p->pos = *(V3*)out;
        return;
    }
    float s = ctl->Get(a1);
    *(V3*)out = V3(dir[0] * (double)s + p->pos.x, dir[1] * (double)s + p->pos.y, dir[2] * (double)s + p->pos.z);
}
}
