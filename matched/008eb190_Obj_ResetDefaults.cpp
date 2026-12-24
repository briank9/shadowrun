// STATUS: MATCH
// DOES: [Combat] Creates empty data of a hit.
// NAME: HitData_ConstructEmpty
struct P2 { int x, y; P2() : x(0), y(0) {} };
extern P2 g_defPair;
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
inline const Vec3& ZeroVec() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Obj {
    P2 a;
    P2 b;
    int pad10[3];
    Vec3 v;
    float f28;
    int i2c;
    int i30;
    float f34;
    float f38;
    int pad3c;
    char c40;
    char c41;
    char c42;
    char c43;
    float f44;
    int i48;
    float f4c;
    Obj();
};

// FUNCTION: 008eb190
Obj::Obj() : v(ZeroVec())
{
    f28 = 0.0f;
    c40 = 0;
    i2c = 0;
    i30 = 0;
    f34 = 0.0f;
    f38 = 0.0f;
    c43 = 0;
    c41 = 0;
    i48 = 0;
    f4c = 0.0f;
    f44 = 0.0f;
    a = g_defPair;
    b = g_defPair;
}
