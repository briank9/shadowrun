// STATUS: MATCH
// DOES: [Network] Creates the message that a character gets a grenade.
// NAME: sr::BipedProjectileChange::BipedProjectileChange_Give
namespace sr {
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& ZeroA() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& ZeroB() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct StateOfTheWorldChange {
    virtual ~StateOfTheWorldChange();
    unsigned char f04;
    char pad_5[7];
    StateOfTheWorldChange();
};

struct Ent {
    char pad_0[4];
    unsigned short w4;
};

struct BipedProjectileChange : StateOfTheWorldChange {
    unsigned short f0c;
    unsigned short f0e;
    int f10;
    unsigned char f14;
    Vec3 f18;
    Vec3 f24;
    unsigned char f30;
    unsigned char f31;
    unsigned char f32;
    BipedProjectileChange(Ent* a, Ent* b, int c, unsigned char d, unsigned char e);
    virtual ~BipedProjectileChange();
};

// FUNCTION: 0094e0e0
BipedProjectileChange::BipedProjectileChange(Ent* a, Ent* b, int c, unsigned char d, unsigned char e)
{
    f04 = 1;
    f0c = b->w4;
    f0e = a->w4;
    f10 = c;
    f14 = d;
    f32 = 1;
    f18 = ZeroA();
    f24 = ZeroB();
    f30 = e;
}
}
