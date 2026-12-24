// STATUS: MATCH (sister of 006e8bc0 Offset::vf0E; random spherical direction)
// DOES: [Particles] Lets a particle tremble around its path.
// NAME: PixelStorm::Wiggler::MoveParticle
struct V3 { float x,y,z; V3(){} V3(float a,float b,float c):x(a),y(b),z(c){} V3(const V3& o):x(o.x),y(o.y),z(o.z){}
  V3& operator=(const V3& o){ x=o.x; y=o.y; z=o.z; return *this; } };
struct Sph { float a, b, r; };
struct Dir { float x, y, z; void FromSph(const Sph* s); };
struct Ctl { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
  virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual float Get(int a); };
struct Part { char pad[0x50]; V3 pos; };
int Random();
extern const float g_randScale;
inline float Rand01() { return (float)(Random() & 0xffffff) * g_randScale; }
namespace PixelStorm {
struct Base { void vf0E(int a1, int a2, Part* p, float* out, const float* amp, bool init, float dt, int a8); };
struct Wiggler : Base { char pad[0x60]; Ctl* ctl;
  void vf0E(int a1, int a2, Part* p, float* out, const float* amp, bool init, float dt, int a8); };
// FUNCTION: 006e8890
void Wiggler::vf0E(int a1, int a2, Part* p, float* out, const float* amp, bool init, float dt, int a8)
{
    Base::vf0E(a1, a2, p, out, amp, init, dt, a8);
    if (init) {
        p->pos = *(V3*)out;
        return;
    }
    float r = Rand01();
    Sph s;
    s.a = Rand01() * (double)3.1415927f - (double)1.5707964f;
    s.b = Rand01() * (double)6.2831855f;
    s.r = r;
    Dir d;
    d.FromSph(&s);
    float k = ctl->Get(a1);
    out[0] = amp[0] * d.x * k + p->pos.x;
    out[1] = amp[1] * d.y * k + p->pos.y;
    out[2] = amp[2] * d.z * k + p->pos.z;
}
}
