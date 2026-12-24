// STATUS: MATCH
// DOES: [Particles] Moves a particle with speeding up, wind and air resistance.
// NAME: PixelStorm::Ballistic::MoveParticle
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Curve {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A();
    virtual float Eval(int t);
};

namespace PixelStorm {
struct Base {
    void Update(int a1, int a2, int a3, Vec3* pos, Vec3* vel, int a6, float dt, int a8);
};

struct Ballistic : Base {
    char pad_0[0x60];
    Curve* flowX;
    Curve* flowY;
    Curve* flowZ;
    Curve* ax;
    Curve* ay;
    Curve* az;
    Curve* damping;
    void vf0E(int a1, int a2, int a3, Vec3* pos, Vec3* vel, int a6, float dt, int a8);
};

// FUNCTION: 006eacf0
void Ballistic::vf0E(int a1, int a2, int a3, Vec3* pos, Vec3* vel, int a6, float dt, int a8)
{
    Base::Update(a1, a2, a3, pos, vel, a6, dt, a8);
    Vec3 p(*pos);
    Vec3 v(*vel);
    float drag = -damping->Eval(a1);
    if (drag > 0.0f)
        drag = 0.0f;
    Vec3 a;
    a.x = flowX->Eval(a1);
    a.y = flowY->Eval(a1);
    a.z = flowZ->Eval(a1);
    a.x = (double)v.x - a.x;
    a.y = (double)v.y - a.y;
    a.z = (double)v.z - a.z;
    a.x *= (double)drag;
    a.y *= (double)drag;
    a.z *= (double)drag;
    a.x += ax->Eval(a1);
    a.y += ay->Eval(a1);
    a.z += az->Eval(a1);
    Vec3 nv(a.x * (double)dt + v.x, a.y * (double)dt + v.y, a.z * (double)dt + v.z);
    *pos = Vec3(nv.x * (double)dt + p.x, nv.y * (double)dt + p.y, nv.z * (double)dt + p.z);
    *vel = nv;
}
}
