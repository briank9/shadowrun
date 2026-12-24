// STATUS: MATCH
// DOES: [Particles] Moves a particle that is slowed down, or carried along, until it is as fast as the air around it.
// NAME: PixelStorm::Drag::MoveParticle
namespace PixelStorm {
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline Vec3 operator*(const Vec3& a, float s) { return Vec3(a.x * s, a.y * s, a.z * s); }
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }

struct Curve {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A();
    virtual float Eval(int t);
};

struct Base {
    void Update(int a1, int a2, int a3, Vec3* pos, Vec3* vel, int a6, float dt, int a8);
};

struct Drag : Base {
    char pad_0[0x60];
    Curve* ax;
    Curve* ay;
    Curve* az;
    Curve* drag;
    void vf0E(int a1, int a2, int a3, Vec3* pos, Vec3* vel, int a6, float dt, int a8);
};

// FUNCTION: 006e95a0
void Drag::vf0E(int a1, int a2, int a3, Vec3* pos, Vec3* vel, int a6, float dt, int a8)
{
    Base::Update(a1, a2, a3, pos, vel, a6, dt, a8);
    Vec3 v(*vel);
    Vec3 p(*pos);
    float k = -drag->Eval(a1);
    if (k > 0.0f) k = 0.0f;
    Vec3 a;
    a.x = ax->Eval(a1);
    a.y = ay->Eval(a1);
    a.z = az->Eval(a1);
    a = (v - a) * k;
    Vec3 nv(a.x * dt + v.x, a.y * dt + v.y, a.z * dt + v.z);
    *pos = Vec3(nv.x * dt + p.x, nv.y * dt + p.y, nv.z * dt + p.z);
    *vel = nv;
}
}
