// STATUS: MATCH
// DOES: [Weapons] Puts all values of a projectile back to the standard.
// NAME: sr::Projectile::ResetState
struct Vec6 {
    float v[6];
    Vec6& operator=(const Vec6& src);
};
extern const Vec6 g_defaultVec6;
extern const float g_zero;

struct Vec3 {
    float x, y, z;
    Vec3(float v) : x(v), y(v), z(v) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    static const Vec3& Zero() {
        static const Vec3 zero(g_zero);
        return zero;
    }
};
struct Obj {
    char pad[0x342];
    bool b342;
    char pad343[0x350 - 0x343];
    bool b350;
    Vec6 v354, v36c;
    bool b384, b385, b386;
    Vec6 v388;
    Vec3 v3a0, v3ac;
    char pad3b8[0x3cc - 0x3b8];
    bool b3cc, b3cd, b3ce, b3cf;
    float f3d0;
    char pad3d4[8];
    float f3dc, f3e0;
    int i3e4;
    bool b3e8, b3e9, b3ea, b3eb, b3ec;
    float f3f0, f3f4, f3f8;
    int pad3fc, i400;
    char pad404[0x41c - 0x404];
    float f41c, f420;
    bool b424, b425, b426, b427;
    char pad428[8];
    Vec3 v430;
    char pad43c[8];
    bool b444, b445, pad446, b447;
    int i448, pad44c, i450;
    bool b454;
    void ResetDefaults();
};

// FUNCTION: 008cf200
void Obj::ResetDefaults()
{
    v354 = g_defaultVec6;
    v36c = g_defaultVec6;
    v388 = g_defaultVec6;
    v3a0 = Vec3::Zero();
    v3ac = Vec3::Zero();

    b384 = true;
    b385 = false;
    b3e9 = true;
    b3e8 = false;
    b386 = false;
    b3cc = true;
    b3cd = false;
    f3d0 = 1.0f;
    b447 = false;
    i448 = 0;
    b454 = false;
    b3ea = false;
    b342 = false;
    b350 = false;
    i400 = 0;
    b427 = false;
    b426 = false;
    b444 = false;

    v430 = Vec3::Zero();
    i3e4 = 0;
    f3dc = 0.0f;
    f3f4 = 1000.0f;
    f3f0 = 1000.0f;
    f3f8 = 1000.0f;
    b3ce = false;
    f3e0 = 0.0f;
    b3ec = false;
    b3eb = false;
    b445 = false;
    b3cf = false;
    b424 = false;
    f420 = 0.5f;
    b425 = false;
    f41c = 0.0f;
    i450 = 0;
}
