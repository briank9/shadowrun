// STATUS: MATCH
// DOES: [Combat] Creates an empty record of a shot or hit with no target.
// NAME: ShotRecord::ShotRecord
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& ZeroVec() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Hd {
    unsigned a, b;
    Hd() : a(0), b(0x80000000) {}
};

struct Transform {
    char b0, b1, b2, b3, b4, b5, b6, b7;
    int i8;
    int ic;
    int i10;
    Vec3 v14;
    Vec3 v20;
    int pad_2c;
    Hd h30;
    Transform();
};

// FUNCTION: 00889770
Transform::Transform() : ic(0), i10(3)
{
    b0 = 0;
    b1 = 0;
    b2 = 0;
    b3 = 0;
    b4 = 0;
    b6 = 0;
    b7 = 0;
    i8 = 0;
    b5 = (char)0xff;
    v14 = ZeroVec();
    v20 = ZeroVec();
}
