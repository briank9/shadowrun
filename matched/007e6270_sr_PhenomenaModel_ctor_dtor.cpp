// STATUS: MATCH
// DOES: [Objects] Creates the settings of any area effect with their standard values.
// NAME: sr::Phenomena::Model::Model
extern const float g_zero;   // 0x00f1b18c
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
};
struct Box {
    Vec3 a, b;
    int type;
    Box() {}
    Box& operator=(Box o) { a = o.a; b = o.b; type = o.type; return *this; }
    Box(const Vec3& x, const Vec3& y, int t) : b(y), type(t) { a = x; }
};
struct Hd {
    unsigned lo, hi;
    Hd() : lo(0), hi(0) {}
    Hd& operator=(const Hd& o) { lo = o.lo; hi = o.hi; return *this; }
};
extern Hd g_nullHandle;   // 0x01277b08

namespace sr {
struct ComponentModel {
    ComponentModel(int a);   // 0x7e6650
    virtual ~ComponentModel();
    char pad[0x58 - 4];
};
struct PhenomenaModel : ComponentModel {
    Box box;
    int f74;
    Hd h78, h80, h88, h90, h98, ha0;
    float fa8;
    int fac;
    int fb0;
    bool b4, b5, b6, b7, b8;
    PhenomenaModel(int a);
};

// FUNCTION: 007e6270
PhenomenaModel::PhenomenaModel(int a) : ComponentModel(a), fa8(1.0f), b4(false) {
    box = Box(Vec3::Zero(), Vec3::Zero(), 4);
    h78 = g_nullHandle;
    h80 = g_nullHandle;
    h88 = g_nullHandle;
    h98 = g_nullHandle;
    b6 = false;
    b5 = false;
    fb0 = 0;
    fac = 0;
    b8 = false;
    b7 = false;
}
}
